#include <stdio.h>

int a = 7, b = 4, sum;

int main() {
    asm (
        "addl %%ebx, %%eax"
        : "+a" (a)
        : "b" (b)
        :
    );
    sum = a;

    printf("7 + 4 = %d\n", sum);

    return 0;
}
