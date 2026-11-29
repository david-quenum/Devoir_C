#include <stdio.h>
#include "matrice.h"

/* Affiche la matrice. Paramètres : matrice et nombre de lignes. Retour : aucun. */
void affiche_matrice(int (*tab)[NB_MATIERES], unsigned lignes)
{
    unsigned i;
    unsigned j;

    if (tab == NULL) {
        return;
    }

    for (i = 0; i < lignes; i++) {
        printf("Etudiant %u : ", i + 1U);
        for (j = 0; j < NB_MATIERES; j++) {
            printf("%d ", tab[i][j]);
        }
        printf("\n");
    }
}

/* Calcule la moyenne d'une ligne. Paramètres : matrice et indice de ligne. Retour : moyenne, ou 0 si invalide. */
double moyenne_ligne(int (*tab)[NB_MATIERES], unsigned ligne)
{
    unsigned j;
    double total = 0.0;

    if (tab == NULL || ligne >= NB_ETUDIANTS) {
        return 0.0;
    }

    for (j = 0; j < NB_MATIERES; j++) {
        total += (double)tab[ligne][j];
    }

    return total / (double)NB_MATIERES;
}

/* Calcule la moyenne d'une colonne. Paramètres : matrice, lignes et colonne. Retour : moyenne, ou 0 si invalide. */
double moyenne_colonne(int (*tab)[NB_MATIERES], unsigned lignes, unsigned colonne)
{
    unsigned i;
    double total = 0.0;

    if (tab == NULL || lignes == 0 || colonne >= NB_MATIERES) {
        return 0.0;
    }

    for (i = 0; i < lignes; i++) {
        total += (double)tab[i][colonne];
    }

    return total / (double)lignes;
}

/* Trouve l'indice du meilleur étudiant. Paramètres : matrice et nombre de lignes. Retour : indice, ou 0 si vide. */
unsigned meilleur_etudiant(int (*tab)[NB_MATIERES], unsigned lignes)
{
    unsigned i;
    unsigned meilleur = 0;
    double meilleure_moyenne;

    if (tab == NULL || lignes == 0) {
        return 0;
    }

    meilleure_moyenne = moyenne_ligne(tab, 0);

    for (i = 1; i < lignes && i < NB_ETUDIANTS; i++) {
        double moyenne_actuelle = moyenne_ligne(tab, i);
        if (moyenne_actuelle > meilleure_moyenne) {
            meilleure_moyenne = moyenne_actuelle;
            meilleur = i;
        }
    }

    return meilleur;
}
