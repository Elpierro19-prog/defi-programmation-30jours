#include <stdio.h>
int main() {
    float larg, longueur;
    char again;

    do {
          do {
             printf("Entrer la longueur du rectangle en mètres(m): ");
             scanf("%f", &longueur);

            while (longueur <= 0) {
                printf("La longueur doit être positives. Veuillez réessayer : ");
                scanf("%f", &longueur);
            }

            do {
                printf("Entrer la largeur du rectangle en mètres(m): ");
                scanf("%f", &larg);
                if (larg <= 0)
                    printf("La largeur doit être positive. Veuillez réessayer.\n ");
             } while (larg <= 0);

           } while (longueur < larg);

           printf("Longueur: %.2f m\nLargeur: %.2f m\nPérimètre: %.2f m\n", longueur, larg, (longueur + larg) * 2);

           printf("Voulez-vous reprendre ? (O/N): ");
           scanf("%c", &again);

           if (again == 'N')
               printf("Adios Amigos!\n");

    } while ( again == '0' || again == 'o');

    return 0;
}
