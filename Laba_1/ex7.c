#include <stdio.h>

int main() {
    int x =2;
    
    asm (
	// IF: проверка условия
	"mov %[x], %%eax\n\t"
	"cmp $2, %%eax\n\t"      // Сравниваем x с 2
	"jne end_if\n\t"         // При невыполнении условия прыгаем на метку end_if

	"addl $10, %%eax\n\t"    // А эта часть выполняется, если x == 2
	"mov %%eax, %[x]\n\t"    // Сохраняем результат обратно в x. (без этого результаты в x не сохранятся)

	"end_if:\n\t"            // Метка конца условия
        
        // FOR: цикл 3 раза
        "mov $0, %%ecx\n\t"      // ecx = 0, где ecx - счётчик
	"for_start:\n\t"         // Начало цикла
	"cmp $3, %%ecx\n\t"
	"jge for_end\n\t"        // Если ecx >= 3, прыгаем на метку for_end, то есть выходим из цикла
	"inc %%ecx\n\t"          // иначе ecx++ (увеличиваем счетчик)
	"jmp for_start\n\t"      // И прыгаем на метку for_start, то есть возвращаемся к началу цикла
	"for_end:\n\t"           // Конец цикла
        
        // WHILE: пока x < 5
        "while_start:\n\t"       // Метка начала цикла
        "mov %[x], %%eax\n\t"
        "cmp $5, %%eax\n\t"      // сравниваем x с 5
        "jge while_end\n\t"      // если  x>=5, то прыгаем на метку while_end и выходим из цикла
        "addl $1, %%eax\n\t"          // инчае увиеличиваем x на 1, сохраняем x и прыгаем на начало
        "mov %%eax, %[x]\n\t"
        "jmp while_start\n\t"
        "while_end:\n\t"
        
        // UNTIL: до тех пор пока x != 8
        "mov %[x], %%ebx\n\t"
        "until_start:\n\t"
        "addl $1, %%ebx\n\t"         // x++
        "mov %%ebx, %[x]\n\t"
        "cmp $8, %%ebx\n\t"     // Сравниваем с 8
        "jne until_start\n\t"   // Пока НЕ равно 8, продолжаем
        
        : [x] "+r" (x)
        :
        : "eax", "ebx", "ecx", "cc"
    );
    
    printf("x = %d\n", x);
    return 0;
}
