#include <stdio.h>

	int a = 123;
        int b = 456;
        int result;

int main() {

    asm(
	
	"movl %1, %%eax\n\t"
	"addl %2, %%eax\n\t"
	"movl %%eax, %0" 
	: "=r" (result)
	: "r" (a), "r" (b)
	: "%eax"

);
	printf("%d + %d = %d\n", a, b, result);
    return 0;
}
