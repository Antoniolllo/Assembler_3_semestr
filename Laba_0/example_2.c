#include <stdio.h>

int a = 10;
int b = 20;
int result;

int main() {
    result = a + b;
    
    if (result > 25) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }
    
    return 0;
}
