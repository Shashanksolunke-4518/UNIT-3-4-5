#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data d;

    printf("Size of union = %zu bytes\n\n", sizeof(d));

    d.i = 65;
    printf("After assigning d.i = 65:\n");
    printf("i = %d, f = %f, c = %c\n\n", d.i, d.f, d.c);

    d.f = 3.14;
    printf("After assigning d.f = 3.14:\n");
    printf("i = %d, f = %f, c = %c\n\n", d.i, d.f, d.c);

    d.c = 'A';
    printf("After assigning d.c = 'A':\n");
    printf("i = %d, f = %f, c = %c\n\n", d.i, d.f, d.c);

    printf("Address of d.i = %p\n", (void *)&d.i);
    printf("Address of d.f = %p\n", (void *)&d.f);
    printf("Address of d.c = %p\n", (void *)&d.c);
    printf("\nAll members share the same memory location, so only the\n");
    printf("most recently assigned member holds a valid value.\n");

    return 0;
}
