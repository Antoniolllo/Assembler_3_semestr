#include <stdio.h>

int matrix[2][3] = {{1, 2, 3}, {4, 5, 6}};

int main() {
    int i = 1, j = 1;
    int value;
    
    asm (
        // Вычисление линейный индекс: index = i * COLS + j
        "movl $3, %%edx\n\t"       // EDX = COLS (3 столбца)
        "imull %%edx, %1\n\t"      // %1 = i * 3
        "addl %2, %1\n\t"          // %1 = i*3 + j
        
        // Обращение к элементу: value = matrix[index]
        "movl matrix(,%1,4), %0"
        
        : "=r" (value)
        : "r" (i), "r" (j)
        : "edx", "memory"
    );
    
    printf("matrix[%d][%d] = %d\n", i, j, value);
    return 0;
}
