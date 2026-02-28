#include <stdio.h>
int main() {
    float number[3];

    for (int i = 0; i <= 2; i++) {
        printf("Entrer le nombre %d: ", i + 1);
        scanf("%f", &number[i]);
    }

   float max = number[0];
    int position = 1;
    for (int j = 1; j <= 2; j++) {
        if (max < number[j]) {
             max = number[j];
             position = j + 1;
        }
    }
    if ((number[0] == number[1] && number[1] == number[2]) || (number[0] == number[1] && number[1] > number[2]) || (number[1] == number[2] && number[1] > number[0]) || (number[0] == number[2] && number[0] > number[1]))  {
        printf("Nombre 1 = %.2f\nNombre 2 = %.2f\nNombre 3 = %.2f\nIl n'y a pas de maximun\n", number[0], number[1], number[2]);
    } else {
        printf("Nombre 1 = %.2f\nNombre 2 = %.2f\nNombre 3 = %.2f\nMaximun = %.2f\nPosition du Max = %d\n", number[0], number[1], number[2], max, position);
    }
    return 0;
}
