#include <stdio.h>

int main() {
    printf("By temporary variable\n");
    int a,b,temp;
    a = 5;
    b = 10;
    // 2510990119
    printf("Before: a = %d, b = %d\n",a,b);

    temp = a;
    a = b;
    b = temp;

    printf("After: a = %d, b = %d\n",a,b);

    printf("\nWithout using temporary variable\n");

    a = a + b;
    b = a - b;
    a = a - b;

    printf("Again: a = %d, b = %d\n", a, b);

    return 0;
}