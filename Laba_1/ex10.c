#include <stdio.h>

int arr[] = {5, 12, -3, 8, 1, 9, -7, 4, 6, 2};
#define SIZE (sizeof(arr) / sizeof(arr[0]))

int main() {
    int sum = 0;

    asm (
        "movl $0, %%eax\n"          // sum = 0
        "movl $0, %%ecx\n"          // i = 0
        
        "sum_start:\n"               // начало цикла
        "cmpl %2, %%ecx\n"          // сравнииванм размер массива с номер счетчика
        "jge sum_end\n"
        
        "addl arr(, %%ecx, 4), %%eax\n" // sum += arr[i]
        
        "addl $1, %%ecx\n"              // i++
        "jmp sum_start\n"
        
        "sum_end:\n"
        "movl %%eax, %0\n"
        
        : "=r" (sum)
        : "r" (arr), "r" ((int)SIZE)
        : "%rax", "%rcx", "cc", "memory"
    );

    printf("Сумма элементов массива = %d\n", sum);
    return 0;
}
