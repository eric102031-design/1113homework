#include <stdio.h>
#include<stdlib.h>

int power(int base, int exponent) {
    if (exponent == 1)
        return base; 
    else
        return base * power(base, exponent - 1);  
}

int main() {
    printf("3 的 4 次方是 %d\n", power(3, 4)); 
    return 0;
}
