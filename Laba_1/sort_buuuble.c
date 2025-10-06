#include <stdio.h>

int a[] = {64, 34, 25, 12, 22, 11, 90, 5, 77, 30};
#define SIZE (sizeof(a)/sizeof(a[0]))
int n = SIZE;

void sort(){
asm (
    "movl n, %%ecx\n"           //  Загружаем размер массива n в регистр ECX
    "subl $1, %%ecx\n"          //  Уменьшаем ECX на 1: i_max = n-1
    "movl $0, %%esi\n"          //  Инициализируем ESI = 0 (это счетчик i внешнего цикла)

    "outside_:\n"               //  Метка начала ВНЕШНЕГО цикла (по i)
    "cmpl %%ecx, %%esi\n"       //  Сравниваем i (ESI) с n-1 (ECX)
    "jge sort_end\n"            //  Если i >= n-1, выходим из сортировки

    "movl $0, %%edi\n"          //  Инициализируем EDI = 0 (это счетчик j внутреннего цикла)
    "movl n, %%ebx\n"           //  Загружаем размер массива n в EBX
    "subl %%esi, %%ebx\n"       //  Вычитаем i: EBX = n - i
    "subl $1, %%ebx\n"          //  Уменьшаем на 1: EBX = n - i - 1 (макс. индекс для j)

    "inside_:\n"                //  Метка начала ВНУТРЕННЕГО цикла (по j)
    "cmpl %%ebx, %%edi\n"       //  Сравниваем j (EDI) с n-i-1 (EBX)
    "jge inner_end\n"           //  Если j >= n-i-1, выходим из внутреннего цикла

    // Начало выполнения циклов
    "movl $a, %%edx\n"                 //  Загружаем адрес массива a в EDX
    "movl (%%edx, %%edi, 4), %%eax\n"  //  Загружаем a[j] в EAX
    "movl 4(%%edx, %%edi, 4), %%r8d\n" //  Загружаем a[j+1] в R8D

    "cmpl %%r8d, %%eax\n"              //  Сравниваем a[j] (EAX) с a[j+1] (R8D)
    "jle no_swap\n"                    //  Если a[j] <= a[j+1], прыгаем к no_swap

    "movl %%r8d, (%%edx, %%edi, 4)\n"  //  a[j] = a[j+1] (меняем местами)
    "movl %%eax, 4(%%edx, %%edi, 4)\n" //  a[j+1] = a[j] (меняем местами)

    "no_swap:\n"                //  Метка, если обмен не нужен
    "addl $1, %%edi\n"          //  Увеличиваем j на 1 (j++)
    "jmp inside_\n"             //  Возвращаемся к началу внутреннего цикла

    "inner_end:\n"              //  Метка конца внутреннего цикла
    "addl $1, %%esi\n"          //  Увеличиваем i на 1 (i++)
    "jmp outside_\n"            //  Возвращаемся к началу внешнего цикла

    "sort_end:\n" 
    :
    :
    : "%eax", "%ebx", "%ecx", "%edx", "%esi", "%edi", "%r8", "memory"
);
}

int main() {
    printf("До сортировки: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    
    sort();
    
    printf("\nПосле сортировки: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
    
    return 0;
}
