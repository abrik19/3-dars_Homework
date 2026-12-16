
#include <stdio.h>

int main() {
    int a, b;
    a = 10;
    b = 20;
    int *a1 = &a;
    int *a2 = &b;
    *a1 = 11;
    *a2 = 22;
    printf("%d\n", *a1);
    printf("%d\n", *a2);
    return 0;
}