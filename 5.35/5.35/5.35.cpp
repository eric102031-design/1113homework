#include <stdio.h>
#include<stdlib.h>

unsigned long long fibonacci(unsigned int n) {
    unsigned long long a = 0, b = 1, temp;

    if (n == 0)
        return 0;
    for (unsigned int i = 2; i <= n; i++) {
        temp = a + b;
        a = b;
        b = temp;
    }
    return b;
}

int main() {
    for (int i = 0; i < 20; i++) {
        printf("F(%d) = %llu\n", i, fibonacci(i));
    }
    return 0;
}
