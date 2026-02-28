
#include <stdio.h>
int main() {
    float notes[3];

    for (int i = 0; i <=2; i++) {
        do {
            printf("Entrer la note (sur 20) %d: ", i + 1);
            scanf("%f", &notes[i]);
            if (notes[i] < 0 || notes[i] > 20) {
                printf("Erreur de saisie: La note doit être comprise entre 0 et 20.\n");
            }
        } while (notes[i] < 0 || notes[i] > 20);
    }

    float somme = notes[0] + notes[1] + notes[2];
    float moyenne = somme / 3;

    printf("Note 1 = %.2f\nNote 2 = %.2f\nNote 3 = %.2f\nMoyenne = %.2f\n", notes[0], notes[1], notes[2], moyenne);

    if (moyenne <= 20 && moyenne >= 19) {
        printf("Bravo: Mention Exellent\n");
    } else if (moyenne >= 16) {
        printf("Félicitation: Mention Très Bien\n");
    } else if (moyenne >= 14) {
        printf("Félicitation: Mention Bien\n");
    } else if (moyenne >= 12) {
        printf("Félicitation: Mention Assez-Bien\n");
    } else if (moyenne >= 10)
        printf("Pas mal: Mention Passable\n");
    else {
        printf("Ajournée\n");
    }
    return 0;
}
