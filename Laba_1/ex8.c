#include <stdio.h>

int main() {
    int count = 0;

    asm (
        "mov $3, %%ecx\n\t"

        "my_loop:\n\t"           // Метка начала цикла
        "addl $1, %0\n\t"

        "loop my_loop\n\t"       // ECX минус 1 и переход если ECX ≠ 0

        : "+r" (count)
        :
        : "ecx"                  // Регистр, который мы используем
    );

    printf("Count = %d\n", count);
    return 0;
}
