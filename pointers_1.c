#include <stdio.h>

int main() {
	int x = 10;
	int *ptr = &x;
	printf("address of variable: %p\naddress of pointer: %p\n", &x, ptr);
	printf("initial value: %d\n", x);

	*ptr = 20;

	printf("value after modification: %d\n", x);

	return 0;
}
