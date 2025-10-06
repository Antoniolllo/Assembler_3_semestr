#include <stdio.h>

        int a = 123;
        int b = 456;
        int result;

int main() {

    asm(

        "movl %1, %%eax\n\t"
        "addl %2, %%eax\n\t"
        "movl %%eax, %0"
	"cmpl $25, %eax"
	"jmp end_label:\n\t"
	"movl %2, "


	""
        : "=r" (result)
        : "r" (a), "r" (b)
        : "%eax"

);
        printf("%d + %d = %d\n", a, b, result);
    return 0;
}



asm(
        "movl %1, %%eax\n\t"      // Загружаем a в EAX
        "cmpl %2, %%eax\n\t"      // Сравниваем a и b
        "jle else_label\n\t"      // Если a <= b, переходим к else
        
        "movl %1, %0\n\t"         // then: result = a
        "jmp end_label\n\t"       // Переходим к концу
        
        "else_label:\n\t"         // Метка else
        "movl %2, %0\n\t"         // else: result = b
        
        "end_label:\n\t"          // Конечная метка
        : "=r" (result)           // Выход: result
        : "r" (a), "r" (b)        // Вход: a, b
        : "%eax"                  // Разрушаем EAX
    );
