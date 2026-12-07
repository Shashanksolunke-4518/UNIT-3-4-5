#include <stdio.h>

int main() {
    int num = 50;
    int *ptr = &num;
    int **pptr = &ptr;

    printf("Value of variable (num)       = %d\n", num);
    printf("Value via pointer (*ptr)      = %d\n", *ptr);
    printf("Value via double pointer (**pptr) = %d\n\n", **pptr);

    printf("Address of num                = %p\n", (void *)&num);
    printf("Value stored in ptr           = %p\n", (void *)ptr);
    printf("Address of ptr                = %p\n", (void *)&ptr);
    printf("Value stored in pptr          = %p\n", (void *)pptr);

    return 0;
}
