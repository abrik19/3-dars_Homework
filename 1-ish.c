
#include <stdio.h>

int main() {
    int son = 25;
    int *p = &son;

    printf("%d\n", son);
    printf("%p", (void*)p);
    
    return 0;
}