#include <stdio.h>

int arr[] = {15, -3, 42, 8, -17, 33, 0, -5, 21, 9};
#define SIZE (sizeof(arr)/sizeof(arr[0]))

int main() {
    int max_element;
    int n = SIZE;
    int current_element;
    int i;

    // Инициализация
    max_element = arr[0];
    printf("Возмём arr[0] = %d за максимум\n", max_element);

    for (i = 1; i < n; i++) {
        asm ( // на каждой итерации взяли и положили элемент текущего индекса в ebx
            "movl arr(,%1,4), %%ebx\n"
            "movl %%ebx, %0\n"
            : "=r" (current_element)
            : "r" (i)
            : "%ebx", "memory"
        );

        int old_max = max_element;

        asm ( // сравниваем
            "movl %2, %%eax\n"          // EAX = текущий максимум
            "movl %1, %%ebx\n"          // EBX = текущий элемент
            "cmpl %%eax, %%ebx\n"       // Сравниваем: current_element vs max_element
            "jle not_max\n"             // Если current_element <= max_element, прыгаем на  not_max
            "movl %%ebx, %0\n"          // Иначе: обновляем максимум
            "jmp end\n"
            "not_max:\n"
            "movl %%eax, %0\n"          // Сохраняем старый максимум
            "end:\n"
            : "=r" (max_element)
            : "r" (current_element), "r" (max_element)
            : "%eax", "%ebx", "memory"
        );



        // вывод на каждой итерации
        if (current_element > old_max) {
            printf(" Итерация %d: arr[%d] = %d -> новый максимум \n", i, i, current_element);
        } else if (current_element == old_max) {
            printf(" Итерация %d: arr[%d] = %d -> равен максимуму \n", i, i, current_element);
        } else {
            printf(" Итерация %d: arr[%d] = %d -> максимум: %-3d \n", i, i, current_element, max_element);
        }






    }




    printf("\nМаксимальный элемент = %d\n", max_element);

    return 0;
}
