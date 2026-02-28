#include <stdio.h>
int main() {
    int dure, heure, min;

    printf("Entrer la durée en secondes (s): ");
    scanf("%d", &dure);
    heure = dure / 3600;
    dure %= 3600;
    min = dure/60;
    dure %= 60;

    printf("La durée entrer correspond à %d h %d min %d s\n", heure, min, dure);

    return 0;
}
