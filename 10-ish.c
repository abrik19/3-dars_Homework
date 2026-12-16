#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *p = arr;

    for (int i = 0; i < 5; i++) {
        printf("arr[%d] %d\n", i, arr[i]);
        printf("arr[%d] manzili: %p\n", i, (void*)&arr[i]);
        printf("%d\n", *(p + i));
    }

    printf("%p\n",(void*)arr);
    printf("%p\n", (void*)&p);

    return 0;
}