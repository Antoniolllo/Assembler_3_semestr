#include <stdio.h>

int main() {
    int value;

    asm (
        "movl $50, %%eax\n\t"
        "jmp skip_section\n\t"    // ВСЕГДА перепрыгаем на skip_section
        "movl $999, %%eax\n\t"    // Этот код НИКОГДА не выполняем!
        "addl $100, %%eax\n\t"    // Этот код тоже
        "skip_section:\n\t"       // Сюда перепрыгнули
        "movl %%eax, %0\n\t"      // value = EAX (50)
        : "=r" (value)
        :
        : "eax"
    );
    
    printf("После JMP: value = %d\n", value);
    return 0;
}
