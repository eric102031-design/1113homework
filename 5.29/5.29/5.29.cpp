#include <stdio.h>
#include<stdlib.h>


int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}


int lcm(int a, int b) {
    return (a * b) / gcd(a, b);
}

int main() {
    int x, y;
    printf("請輸入兩個整數：");
    scanf_s("%d %d", &x, &y);

    printf("最小公倍數為：%d\n", lcm(x, y));
    return 0;
}
