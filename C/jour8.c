#include <stdio.h>
int main() {
    int annee;

    do {
        printf("Entrer une année: ");
        scanf("%d", &annee);
        if (annee < 0) {
            printf("Erreur de saisie: L'année ne peut pas être negative\n");
        }
    } while (annee < 0);

    char* result = ((annee % 4 == 0 && annee % 100 != 0) || (annee % 400 == 0)) ? "Année Bissextile\n" : "Année non Bissextle\n";
    printf("L'année %d est une %s", annee, result);

    return 0;
}
