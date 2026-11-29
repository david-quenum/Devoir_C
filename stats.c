#include "stats.h"

/* Calcule la moyenne. Paramètres : tableau et taille. Retour : moyenne, ou 0 si vide. */
double moyenne(int *tab, unsigned taille)
{
    unsigned i;
    double total = 0.0;

    if (tab == 0 || taille == 0) {
        return 0.0;
    }

    for (i = 0; i < taille; i++) {
        total += (double)tab[i];
    }

    return total / (double)taille;
}

/* Compte les notes au moins égales au seuil. Paramètres : tableau, taille et seuil. Retour : nombre. */
unsigned compte_reussites(int *tab, unsigned taille, int seuil)
{
    unsigned i;
    unsigned compteur = 0;

    if (tab == 0) {
        return 0;
    }

    for (i = 0; i < taille; i++) {
        if (tab[i] >= seuil) {
            compteur++;
        }
    }

    return compteur;
}

/* Échange deux entiers. Paramètres : adresses des deux entiers. Retour : aucun. */
static void echange_stats(int *a, int *b)
{
    int temporaire = *a;
    *a = *b;
    *b = temporaire;
}

/* Trie le tableau par sélection. Paramètres : tableau et taille. Retour : aucun. */
void trie(int *tab, unsigned taille)
{
    unsigned i;
    unsigned j;
    unsigned indice_min;

    if (tab == 0) {
        return;
    }

    for (i = 0; i < taille; i++) {
        indice_min = i;
        for (j = i + 1U; j < taille; j++) {
            if (tab[j] < tab[indice_min]) {
                indice_min = j;
            }
        }
        if (indice_min != i) {
            echange_stats(&tab[i], &tab[indice_min]);
        }
    }
}

/* Calcule la médiane sans modifier le tableau d'origine. Paramètres : tableau et taille. Retour : médiane, ou 0 si taille invalide. */
double mediane(int *tab, unsigned taille)
{
    int copie[NB_NOTES];
    unsigned i;

    if (tab == 0 || taille == 0 || taille > NB_NOTES) {
        return 0.0;
    }

    for (i = 0; i < taille; i++) {
        copie[i] = tab[i];
    }

    trie(copie, taille);

    if (taille % 2U == 1U) {
        return (double)copie[taille / 2U];
    }

    return ((double)copie[taille / 2U - 1U]
            + (double)copie[taille / 2U]) / 2.0;
}
