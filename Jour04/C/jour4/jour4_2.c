#include <stdio.h>
int main() {
    int a, b;

    printf("Entrer respectivement a et b: ");
    scanf("%d %d", &a, &b);
    a = a ^ b;
    b = a ^ b; // b = (a^b)^b = a
    a = a ^ b; // a = (a^b)^a = b

    printf("a = %d\nb = %d\n", a, b);

    return 0;
}
