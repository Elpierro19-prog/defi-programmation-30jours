#include <stdio.h>
int main() {
    float nbre1, nbre2;

    printf("Entrer deux nombres reels: ");
    scanf("%f %f", &nbre1, &nbre2);

    printf("La somme de %.2f et de %.2f est %.2f\n", nbre1, nbre2, nbre1 + nbre2);

    return 0;
}
