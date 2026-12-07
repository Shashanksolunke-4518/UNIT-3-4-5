#include <stdio.h>

int main() {
    int intArr[5], i;
    float floatArr[5];
    char charArr[5];

    printf("Enter 5 integers: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &intArr[i]);

    printf("Enter 5 floats: ");
    for (i = 0; i < 5; i++)
        scanf("%f", &floatArr[i]);

    printf("Enter 5 characters (separated by spaces): ");
    for (i = 0; i < 5; i++)
        scanf(" %c", &charArr[i]);

    printf("\nInteger array:\n");
    for (i = 0; i < 5; i++)
        printf("Value = %d, Address = %p\n", intArr[i], (void *)&intArr[i]);

    printf("\nFloat array:\n");
    for (i = 0; i < 5; i++)
        printf("Value = %.2f, Address = %p\n", floatArr[i], (void *)&floatArr[i]);

    printf("\nCharacter array:\n");
    for (i = 0; i < 5; i++)
        printf("Value = %c, Address = %p\n", charArr[i], (void *)&charArr[i]);

    return 0;
}
