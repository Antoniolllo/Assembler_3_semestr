#include <stdio.h>

int arr[5] = {10, 20, 30, 40, 50};

int main() {
    int index = 4, value;
    
    asm (
        "movl arr(,%1,4), %0"  // value = arr[index]
        : "=r" (value)
        : "r" (index)
        : "memory"
    );
    
    printf("arr[%d] = %d\n", index, value);
    return 0;
}
