# TP : Système de gestion académique

Application modulaire de scolarité en C.

## Arborescence

```
gestion_ecole/
├── include/
│   ├── etudiant.h
│   └── stats.h
├── src/
│   ├── etudiant.c
│   ├── stats.c
│   └── main.c
├── build/
├── Makefile
└── README.md
```

## Compilation et exécution

Avec le Makefile :

```bash
make
./build/gestion_scolaire
```

Ou pas à pas, comme dans le sujet :

```bash
mkdir -p build
gcc -Wall -Wextra -Wpedantic -std=c99 -Iinclude -c src/main.c -o build/main.o
gcc -Wall -Wextra -Wpedantic -std=c99 -Iinclude -c src/etudiant.c -o build/etudiant.o
gcc -Wall -Wextra -Wpedantic -std=c99 -Iinclude -c src/stats.c -o build/stats.o
gcc build/main.o build/etudiant.o build/stats.o -o build/gestion_scolaire
./build/gestion_scolaire
```

Le projet compile sans aucun avertissement.

## Nettoyage

```bash
make clean
```
