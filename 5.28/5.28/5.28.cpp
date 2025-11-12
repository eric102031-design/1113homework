#include <stdio.h>
#include<stdlib.h>

char changeCase(char c) {
    if (c >= 'A' && c <= 'Z')
        return c + 32;  
    else if (c >= 'a' && c <= 'z')
        return c - 32; 
    else
        return c;     
}

int main() {
    char ch;
    printf("請輸入一個字母：");
    scanf_s("%c", &ch);

    printf("轉換後為：%c\n", changeCase(ch));
    system("pause");
    return 0;
}
