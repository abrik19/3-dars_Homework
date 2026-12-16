
#include <stdio.h>

int main() {
    int a,b,c;
    a = 10;
    b = 20;
    c = 30;
    int *x1 = &a;
    int *x2 = &b;
    int *x3 = &c;

    printf("%d\n",a);
    printf("%d\n",b);
    printf("%d\n",c);

    printf("%p\n", (void*)x1);
    printf("%p\n", (void*)x2);
    printf("%p\n", (void*)x3);
    return 0;
}