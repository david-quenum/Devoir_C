#include <stdio.h>
#include "tableau.h"

/* Affiche chaque élément du tableau. Paramètres : tableau et taille. Retour : aucun. */
void affiche_tableau(int *tab, unsigned taille)
{
    unsigned i;

    if (tab == NULL) {
        return;
    }

    for (i = 0; i < taille; i++) {
        printf("tab[%u] = %d\n", i, tab[i]);
    }
}

/* Calcule la somme. Paramètres : tableau et taille. Retour : somme, ou 0 si invalide. */
int somme(int *tab, unsigned taille)
{
    unsigned i;
    int resultat = 0;

    if (tab == NULL) {
        return 0;
    }

    for (i = 0; i < taille; i++) {
        resultat += tab[i];
    }

    return resultat;
}

/* Cherche la plus petite valeur. Paramètres : tableau et taille. Retour : minimum, ou 0 si vide. */
int minimum(int *tab, unsigned taille)
{
    unsigned i;
    int resultat;

    if (tab == NULL || taille == 0) {
        return 0;
    }

    resultat = tab[0];
    for (i = 1; i < taille; i++) {
        if (tab[i] < resultat) {
            resultat = tab[i];
        }
    }

    return resultat;
}

/* Cherche la plus grande valeur. Paramètres : tableau et taille. Retour : maximum, ou 0 si vide. */
int maximum(int *tab, unsigned taille)
{
    unsigned i;
    int resultat;

    if (tab == NULL || taille == 0) {
        return 0;
    }

    resultat = tab[0];
    for (i = 1; i < taille; i++) {
        if (tab[i] > resultat) {
            resultat = tab[i];
        }
    }

    return resultat;
}

/* Recherche une valeur. Paramètres : tableau, taille et valeur. Retour : indice, ou -1. */
int cherche(int *tab, unsigned taille, int valeur)
{
    unsigned i;

    if (tab == NULL) {
        return -1;
    }

    for (i = 0; i < taille; i++) {
        if (tab[i] == valeur) {
            return (int)i;
        }
    }

    return -1;
}

/* Échange deux entiers. Paramètres : adresses des deux entiers. Retour : aucun. */
static void echange(int *a, int *b)
{
    int temporaire = *a;
    *a = *b;
    *b = temporaire;
}

/* Inverse le tableau sur place. Paramètres : tableau et taille. Retour : aucun. */
void inverse(int *tab, unsigned taille)
{
    unsigned i;

    if (tab == NULL) {
        return;
    }

    for (i = 0; i < taille / 2; i++) {
        echange(&tab[i], &tab[taille - 1U - i]);
    }
}
