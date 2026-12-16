
#include <stdio.h>

int main() {
    int a = 15;
    int *p = &a;
    *p = 75;
    printf("%d", *p);
    return 0;
}