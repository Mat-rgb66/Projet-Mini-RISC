# MiniRISC optimisé

La boucle CPU intègre le décodage et l’exécution du switch. GCC choisit la stratégie de branchement pour les opcodes existants. La compilation du CPU utilise `-O3` par défaut, configurable avec `CPU_CFLAGS`.

La boucle conserve une vue de la RAM principale pendant `minirisc_run`. Les lectures et écritures alignées de cette région utilisent directement la mémoire hôte. Les autres accès passent par l’API de la plateforme, notamment les périphériques et les accès mal alignés. La vue expire à la fermeture de la plateforme. Les allocations de la plateforme restent effectuées à l’initialisation.

Les opcodes, le format des instructions et les temporisations des périphériques restent inchangés.

## Vérification

```bash
make -C projet_minirisc_2/minirisc_opt test-cpu
```

Ce test compare 100 000 instructions et leurs effets sur les registres et la RAM avec le décodeur de `../minirisc`. Il nécessite la version originale. Les accès aux périphériques ne sont pas couverts par ce test.

```bash
cd projet_minirisc_2/c_zelda
make exec
```

Le lancement reconstruit l’émulateur optimisé si nécessaire. Sur un essai local de Zelda, la version originale atteignait environ 42 images simulées par seconde. La version optimisée a atteint 59,73 images simulées et 29,86 envois vidéo par seconde. Ces mesures portent sur le démarrage du jeu.
