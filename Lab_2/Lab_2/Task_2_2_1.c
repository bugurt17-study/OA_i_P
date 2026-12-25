#include <stdio.h>
#include <Windows.h>


void task_2_2_1() {
	int n, i = 1;

	printf("Введите n: ");
	scanf_s("%d", &n);

	do {
		printf("%d ", i++);
	} while (i <= n);
	printf("\n");
}