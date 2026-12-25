# Projet Mini-RISC

Ce dépôt regroupe deux versions du projet Mini-RISC, réparties sur deux branches distinctes : `main` et `projet_minirisc_2`.

## 1. Branche `main` - Mini-RISC minimal

Cette branche correspond à l'implémentation minimale du Mini-RISC, telle que présentée dans les consignes du projet.

Elle comprend les éléments essentiels au fonctionnement du processeur :
- Une mémoire RAM.
- Un périphérique `CharOut` pour la sortie de caractères.

## 2. Branche `projet_minirisc_2` - Mini-RISC étendu

Cette branche propose une version améliorée du projet, basée sur l'implémentation disponible sur le GitLab dans la section **« Pour aller plus loin »**.

Cette version a été fusionnée avec mon implémentation initiale et intègre plusieurs périphériques supplémentaires, notamment :
- Un périphérique audio.
- Un périphérique vidéo.
- La gestion des *inputs* utilisateur.

### Version optimisée : `minirisc_opt`

La branche `projet_minirisc_2` contient également une version optimisée du Mini-RISC, située dans le dossier `projet_minirisc_2/minirisc_opt`.

Cette version apporte quelques optimisations supplémentaires. Elle est uniquement utilisée pour faire fonctionner `c_zelda` à vitesse d'exécution normale. Cette "version optimisée" a principalement été faite par IA.
