#include <stdio.h>

int main() {
    int a = 10, b = 10;
    int result;
    
    // JE (только если равны)
    asm (
        "movl %1, %%eax\n\t"
        "cmpl %2, %%eax\n\t"
        "je numbers_equal\n\t"    // ЕСЛИ равны - перейти на numbers_equal
        "movl $0, %0\n\t"         // ИНАЧЕ: result = 0
        "jmp end\n\t"             // перейти в конец
        "numbers_equal:\n\t"      // описание метки
        "movl $1, %0\n\t"
        "end:\n\t"
        : "=r" (result)
        : "r" (a), "r" (b)
        : "eax", "cc"
    );
    
    printf("Условный переход JE: %d == %d ? %d\n", a, b, result);
    return 0;
}
