# Zelda sur MiniRISC

Le programme initialise le runtime Game Boy et les contrôleurs MiniRISC. Les images de 160 × 144 pixels sont converties vers le format annoncé par le contrôleur et agrandies deux fois. Les sauvegardes restent à intégrer.

## Commandes et son

La fenêtre vidéo doit avoir le focus. Les flèches déplacent Link. `Z` correspond à A, `X` à B, `Entrée` à Start et `Retour arrière` à Select.

Le runtime produit du PCM stéréo signé à 16 384 Hz. Le contrôleur audio lit deux buffers DMA de 512 échantillons, remplis à tour de rôle. Le démarrage attend que les buffers et une réserve soient prêts. Si le périphérique ne démarre pas, le jeu continue sans son et affiche un message.

`make test-io` vérifie les événements clavier, l’interruption joypad et la production d’échantillons du runtime avec le compilateur C hôte.

## Cadence

`sync.c` utilise le timer MiniRISC en millisecondes pour viser 59,73 images Game Boy par seconde. La boucle ne patiente que si elle est en avance. Une image sur deux est envoyée au contrôleur vidéo, dont le rafraîchissement reste indépendant.

Le saut de rendu évite de produire les pixels d’une image sur deux. Les cycles du jeu et les transitions du PPU continuent à être simulés. Pour rendre toutes les images, mettre `ZELDA_FRAME_SKIP` à `0` dans `main.c`. À vitesse normale, la cadence vidéo attendue est de 29,86 images par seconde.

Les lignes `[SYNC]` donnent les fréquences de simulation et de copie vidéo, puis les durées cumulées de calcul, de copie et d’attente sur environ deux secondes. Si `attente=0` et que la fréquence de jeu est inférieure à 59,73, le calcul reste trop lent pour atteindre la vitesse réelle.

Le second message `[SYNC]` indique le temps de calcul moyen des trames avec et sans rendu, en millisecondes entières.

Le runtime synchronise l’APU aux frontières d’échantillons et avant les accès aux registres audio. La cadence réelle dépend du coût de la synthèse et de la disponibilité du périphérique audio hôte.

Le rendu CGB utilise un cache des couleurs et traite les tuiles complètes par groupes de huit pixels. Le runtime avance plus rapidement pendant HALT et pendant la boucle d’attente HRAM à `$0371`. Cette dernière optimisation dépend du code de cette ROM. Le script de découpage ne l’applique que si le bloc généré correspond au motif attendu. Les interruptions et les limites de trame restent prises en compte.

Pendant cette attente, les trames sans rendu peuvent avancer par lignes visibles complètes si les interruptions STAT et le HDMA sont désactivés. Le runtime garde la transition VBlank et les interruptions du timer. `make test-idle` compare cet avancement au PPU pas à pas.

Les copies comptées sont les envois au contrôleur, sans garantie que chaque envoi soit affiché par le périphérique. `make exec` construit et utilise désormais `../minirisc_opt`.

## Compilation et lancement

Dans un terminal Linux ou WSL où `riscv32-MINIRISC-elf-gcc` est disponible, depuis la racine `architecture`.

```bash
cd projet_minirisc_2/c_zelda
make exec
```

`make exec` compile au besoin `../minirisc_opt` et utilise son binaire hôte. MiniRISC attend un terminal interactif. Pour compiler sans lancer le programme, utiliser `make`. Pour afficher la taille de l’ELF, utiliser `make size`.

Python 3.9 ou ultérieur et les outils GNU `make` et `seq` sont nécessaires. Le premier lancement découpe `gen/rom.c` en unités de compilation dans `build/split` pour limiter le coût de compilation de GCC. Les fichiers de `gen/` restent intacts. Le découpage correspond au format actuel de gbrecomp et devra être vérifié si le générateur change.

`make clean` supprime les fichiers de compilation de `build/`. Pour accélérer une compilation avec plusieurs cœurs, on peut lancer `make -j3 exec`.

`make test-ppu` compare le rendu par tuiles à une référence du rendu original sur des données de test déterministes, avec un compilateur C hôte.

## Organisation

- `main.c` initialise le jeu et présente les images dans une boucle continue.
- `video.c` et `video.h` configurent le contrôleur vidéo et transfèrent les pixels du runtime dans la mémoire lue par DMA.
- `runtime/` contient les sources nécessaires du runtime Game Boy et sa licence.
- `minirisc_init.S`, `minirisc.ld` et `syscalls.c` assurent le démarrage et les appels système MiniRISC.
- `tools/split_rom.py` prépare les sources générées sous `build/`.
- `build/zelda.elf` et `build/zelda.bin` sont les sorties de compilation.
