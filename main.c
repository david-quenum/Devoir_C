#include <stdio.h>
#include <stdlib.h>
#include "tableau.h"
#include "stats.h"
#include "saisie.h"
#include "matrice.h"

/* Affiche le menu. Paramètre : aucun. Retour : aucun. */
static void affiche_menu(void)
{
    printf("\n===== GESTIONNAIRE DE NOTES =====\n");
    printf("1. Saisir les notes de la classe (10 notes)\n");
    printf("2. Afficher les statistiques\n");
    printf("3. Trier et afficher les notes\n");
    printf("4. Afficher le tableau des eleves\n");
    printf("0. Quitter\n");
    printf("Votre choix : ");
}

/* Programme principal. Paramètres : aucun. Retour : code de fin du programme. */
int main(void)
{
    int notes[NB_NOTES] = {0};
    int choix;
    int notes_saisies = 0;
    int notes_exemple[NB_ETUDIANTS][NB_MATIERES] = {
        {12, 15, 9},
        {18, 14, 16},
        {7, 10, 11},
        {13, 8, 12}
    };
    unsigned i;
    unsigned meilleur;

    do {
        affiche_menu();

        if (lit_entier(0, 4, &choix) == 0) {
            printf("Choix invalide. Entrez un nombre de 0 a 4.\n");
            continue;
        }

        switch (choix) {
            case 1:
                if (remplit_notes(notes, NB_NOTES) == EXIT_SUCCESS) {
                    notes_saisies = 1;
                    printf("Notes enregistrees avec succes.\n");
                } else {
                    printf("Erreur pendant la saisie. Le programme va s'arreter.\n");
                    return EXIT_FAILURE;
                }
                break;

            case 2:
                if (notes_saisies == 0) {
                    printf("Veuillez d'abord saisir les notes (option 1).\n");
                } else {
                    printf("Somme : %d\n", somme(notes, NB_NOTES));
                    printf("Minimum : %d\n", minimum(notes, NB_NOTES));
                    printf("Maximum : %d\n", maximum(notes, NB_NOTES));
                    printf("Moyenne : %.2f\n", moyenne(notes, NB_NOTES));
                    printf("Mediane : %.2f\n", mediane(notes, NB_NOTES));
                    printf("Reussites (>= 10) : %u\n",
                           compte_reussites(notes, NB_NOTES, 10));
                }
                break;

            case 3:
                if (notes_saisies == 0) {
                    printf("Veuillez d'abord saisir les notes (option 1).\n");
                } else {
                    trie(notes, NB_NOTES);
                    printf("Notes triees par ordre croissant :\n");
                    affiche_tableau(notes, NB_NOTES);
                }
                break;

            case 4:
                printf("\nTableau des notes :\n");
                affiche_matrice(notes_exemple, NB_ETUDIANTS);

                printf("\nMoyenne de chaque etudiant :\n");
                for (i = 0; i < NB_ETUDIANTS; i++) {
                    printf("Etudiant %u : %.2f\n",
                           i + 1U, moyenne_ligne(notes_exemple, i));
                }

                printf("\nMoyenne de chaque matiere :\n");
                for (i = 0; i < NB_MATIERES; i++) {
                    printf("Matiere %u : %.2f\n",
                           i + 1U, moyenne_colonne(notes_exemple,
                                                   NB_ETUDIANTS, i));
                }

                meilleur = meilleur_etudiant(notes_exemple, NB_ETUDIANTS);
                printf("\nMeilleur etudiant : etudiant %u\n", meilleur + 1U);
                break;

            case 0:
                printf("Au revoir.\n");
                break;

            default:
                printf("Choix invalide.\n");
                break;
        }
    } while (choix != 0);

    return EXIT_SUCCESS;
}
