#include <stdio.h>

int a = -5, b = 100, sum;

int main() {
    asm (
        "addl %%ebx, %%eax\n\t"
        "cmp %%ebx, %%eax\n\t"
        "jge end\n\t"
        "addl $1000, %%eax\n\t"
        "end:\n\t"
        : "=a" (sum)
        : "a" (a), "b" (b)
        : "cc" // меняются регистры
    );

    printf("%d\n", sum);
    return 0;
}
