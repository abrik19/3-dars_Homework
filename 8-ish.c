
#include <stdio.h>

int main() {
    int son[5] = {1,2,3,4,5};
    int *p = son;

    printf("%d\n", *p);
    printf("%d\n", *(p+2));
    printf("%d\n", *(p+4));
    
   
    return 0;
}