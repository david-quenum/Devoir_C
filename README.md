# Gestionnaire de notes modulaire en langage C

## Présentation
Ce projet gère dix notes avec des fonctions réparties dans quatre modules : `tableau`, `stats`, `saisie` et `matrice`. Il utilise des tableaux et des fonctions, sans structure ni allocation dynamique.

## Compilation
Depuis le dossier du projet, exécuter :

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic main.c tableau.c stats.c saisie.c matrice.c -o devoir
```

Puis lancer :
- Windows : `devoir.exe`
- Linux/macOS : `./devoir`

## Réponses aux questions

### Étape 2
1. `moyenne` ne peut pas retourner un `int`, car une moyenne peut avoir une partie décimale. Le type `double` permet de conserver cette précision.
2. Un tableau passé en argument est utilisé à travers son adresse (un pointeur vers son premier élément). La fonction peut donc modifier les éléments du tableau original. Elle ne reçoit pas une copie complète du tableau.

### Étape 4
La deuxième dimension doit être connue pour que le compilateur sache combien d'éléments contient chaque ligne et puisse calculer correctement l'adresse de `tab[i][j]`. Le nombre de lignes peut, lui, être transmis séparément comme argument.

## Modules
- `tableau.c` / `tableau.h` : affichage, somme, minimum, maximum, recherche et inversion.
- `stats.c` / `stats.h` : moyenne, réussite, tri et médiane.
- `saisie.c` / `saisie.h` : lecture et validation des notes.
- `matrice.c` / `matrice.h` : opérations sur le tableau à deux dimensions.
- `main.c` : menu principal.

## Dépôt GitHub
Le projet doit être envoyé dans un dépôt GitHub. Consultez l'historique des commits pour vérifier les étapes du travail.
