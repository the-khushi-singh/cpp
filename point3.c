#include <stdio.h>

void swap(int *x, int *y) {
    *x = *x + *y;
    *y = *x - *y;
    *x = *x - *y;
}

int main() {
    int a = 2;
    int b = 9;

    swap(&a, &b);

    printf("the value of a is %d\n", a);
    printf("the value of b is %d\n", b);

    return 0;
}
