#include <stdio.h>
#include <Windows.h>


void task_2_2_4() {
	int N, num = 0;

	printf("Введите число N: ");
	scanf_s("%d", &N);

	do {
		num += 2;
		printf("%d ", num);
		N--;
	} while (N >= 1);
	printf("\n");
}