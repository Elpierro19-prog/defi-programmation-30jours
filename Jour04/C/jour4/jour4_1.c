#include <stdio.h>
int main () {
    float a, b, c;

    printf("Entrer a: ");
    scanf("%f", &a);
    printf("Entrer b: ");
    scanf("%f", &b);
    c = a;
    a = b;
    b = c;

    printf("a = %.2f\nb = %.2f", a, b);

   return 0;
}


