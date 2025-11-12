#include<stdlib.h>
#include<stdio.h>

int mas(int x, int y, int z);

int main(void) {
	int a, b, c;
	printf("Enter three integers:");
	scanf_s("%d %d %d", &a, &b, &c);
	printf("Maximum is: %d\n", mas(a, b, c));
	system("pause");
	return 0;
}

int mas(int x, int y, int z) {
	int max = x;
	if (y > max) max = y;
	if (z > max) max = z;
	return max;
}