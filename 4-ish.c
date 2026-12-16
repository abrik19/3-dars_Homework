
#include <stdio.h>

int main() {
    int a = 100;
    int *p = &a;

    printf("%p\n", (void*)p);
    printf("%d\n", *p);
    printf("%p\n", p);
    return 0;
}