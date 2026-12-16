
#include <stdio.h>

int main() {
    int son[5] = {1,2,3,4,5};
    int *p = son;
    
    *p = 10;
    *(p+2) = 30;
    *(p+4) = 50;
    for(int i = 0; i<5; i++){
      printf("%d\n",(son[i]));
    }
     // printf("%d\n", *p);
    return 0;
}