#include <stdio.h>

int arr[] = {15, -3, 42, 8, -17, 33, 0, -5, 21, 9};
#define SIZE (sizeof(arr)/sizeof(arr[0])) // Размер массива

int main() {
    int max_element;
    int n = SIZE;

    asm (
        "movl arr(,1), %%eax\n"     // допустим, что максимальный элемент - первый
        "movl $1, %%ecx\n"          // Инициализируем счетчик (i = 1)

        "for_start:\n"             // начало цикла for
        "cmpl %1, %%ecx\n"         // Сравниваем i с n
        "jge for_end\n"            // Если i >= n, выходим из цикла

        "movl arr(,%%ecx,4), %%ebx\n" // Загружаем arr[i] в ebx
        "cmpl %%eax, %%ebx\n"      // Сравниваем arr[i] с текущим максимумом
        "jle not_max\n"            // Если arr[i] <= максимума, прыгаем на not_max
        //иначе
        "movl %%ebx, %%eax\n"      // Обновление максимума

        "not_max:\n"
        "addl $1, %%ecx\n"         // Увеличиваем счетчик (i++)
        "jmp for_start\n"          // Возвращаемся к началу цикла

        "for_end:\n"
        "movl %%eax, %0\n"

        : "=r" (max_element)
        : "r" (n)
        : "%eax", "%ebx", "%ecx", "memory"
    );

    printf("Максимальный элемент в массиве: %d\n", max_element);

    return 0;
}
