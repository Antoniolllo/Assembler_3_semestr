#include <stdio.h>

int main() {
    int a, b, max;
    
    scanf("%d %d", &a, &b); // ввод чисел
    
    asm (
        "mov %1, %%eax\n\t"
        "cmp %2, %%eax\n\t"     // Сравниваем a и b
        "jge a_more_b\n\t"      // Если a >= b, переходим к a_more_b
        
        "mov %2, %%eax\n\t"     // Иначе загружаем b в eax (b > a)
        "jmp end_compare\n\t"   // Переходим к концу
        
        "a_more_b:\n\t"         // Метка если a >= b
        "mov %1, %%eax\n\t"     // Загружаем a в eax (a >= b)
        
        "end_compare:\n\t"

        "mov %%eax, %0\n\t"     // Сохраняем результат в max
        
        : "=r" (max)
        : "r" (a), "r" (b)
        : "eax", "cc"
    );
    
    printf("Максимум из чисел это - %d\n", max);
    return 0;
}
