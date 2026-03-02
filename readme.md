SAE1.01 - Implémentation d’un besoin client Perez Alexandre

Application console en C++ permettant de gérer un agenda : création, affichage, suppression et sauvegarde d’événements.
Ce programme a été réalisé en 1e année de BUT Informatique dans le cadre de la SAÉ S1.01.

# My Agenda

Application console en C++ permettant de gérer un agenda : création, affichage, suppression et sauvegarde d’événements.


## Prérequis

* Compilateur C++ compatible C++11 ou supérieur
* `make`
* `expect` (nécessaire pour exécuter le script de test automatisé)


## Compilation

Depuis la racine du projet :

```bash
make
```

Cela génère l’exécutable :

```bash
./my_agenda
```

Pour supprimer les fichiers objets :

```bash
make clean
```


## Exécution du programme

```bash
./my_agenda
```

Le programme permet :

* d’ouvrir ou créer un agenda
* d’ajouter des événements
* de supprimer des événements
* d’afficher les événements
* d’enregistrer les modifications avant de quitter


## Tests automatisés avec Expect

Un script de test automatisé est fourni dans le dossier :

```
expect
```

Ce script lance automatiquement `./my_agenda` et simule une série complète d’interactions utilisateur.

### Lancer le script

Depuis la racine du projet :

```bash
chmod +x expect
./expect
```

Ou directement :

```bash
expect expect
```

L’exécutable `my_agenda` doit être présent à la racine du projet pour que le script fonctionne correctement.


## Arborescence du projet

```
.
├── expect
├── Makefile
├── my_agenda
├── obj
│   ├── agenda.o
│   ├── date.o
│   ├── event.o
│   ├── input.o
│   ├── main.o
│   └── output.o
├── readme.md
└── src
    ├── agenda.cpp
    ├── agenda.hpp
    ├── date.cpp
    ├── date.hpp
    ├── event.cpp
    ├── event.hpp
    ├── input.cpp
    ├── input.hpp
    ├── main.cpp
    ├── output.cpp
    └── output.hpp
```


## Organisation du code

* `src/` : fichiers source C++
* `obj/` : fichiers objets générés lors de la compilation
* `expect` : script de test automatisé
* `Makefile` : configuration de la compilation
* `my_agenda` : exécutable généré


## Remarque

Le script Expect dépend des messages affichés par le programme. Toute modification des chaînes de caractères affichées dans `my_agenda` peut nécessiter une mise à jour du script.
