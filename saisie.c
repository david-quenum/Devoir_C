#include <stdio.h>
#include <stdlib.h>
#include "saisie.h"

/* Vide le reste de la ligne. Paramètre : aucun. Retour : aucun. */
static void vider_ligne(void)
{
    int caractere;

    do {
        caractere = getchar();
    } while (caractere != '\n' && caractere != EOF);
}

/* Lit et vérifie un entier. Paramètres : bornes et adresse du résultat. Retour : 1 si valide, 0 sinon. */
int lit_entier(int min, int max, int *resultat)
{
    int valeur;

    if (resultat == NULL || min > max) {
        vider_ligne();
        return 0;
    }

    if (scanf("%d", &valeur) != 1) {
        vider_ligne();
        return 0;
    }

    vider_ligne();

    if (valeur < min || valeur > max) {
        return 0;
    }

    *resultat = valeur;
    return 1;
}

/* Lit toutes les notes entre 0 et 20. Paramètres : tableau et taille. Retour : EXIT_SUCCESS ou EXIT_FAILURE. */
int remplit_notes(int *tab, unsigned taille)
{
    unsigned i;

    if (tab == NULL) {
        return EXIT_FAILURE;
    }

    for (i = 0; i < taille; i++) {
        printf("Note %u (0 a 20) : ", i + 1U);
        if (lit_entier(0, 20, &tab[i]) == 0) {
            printf("Saisie invalide.\n");
            return EXIT_FAILURE;
        }
    }

    return EXIT_SUCCESS;
}
