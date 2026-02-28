#include <stdio.h>
int main () {
    int nbre;

    printf("Entrer un nombre entier: ");
    scanf("%d", &nbre);

    char* result = (nbre % 2 == 0) ? "Pair" : "Impair";
    printf("%s", result);

    return 0;
}
