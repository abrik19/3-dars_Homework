
#include <stdio.h>

int main() {
    int son[5] = {10,20,30,40,50};
    
    for(int i = 0; i<5; i++){
        printf("%d\n", son[i]);
   } 
    printf("%p\n", (void*)&son[0]);
    printf("%p\n", (void*)son);
    
   
    return 0;
}