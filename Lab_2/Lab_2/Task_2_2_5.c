#include <stdio.h>
#include <Windows.h>


void task_2_2_5() {
	int N, A, num = 0;

	printf("Введите N: ");
	scanf_s("%d", &N);

	printf("Введите A: ");
	scanf_s("%d", &A);

	int i = 0;
	do {
		num += A;
		printf("%d ", num);
	} while (++i  < N);
	printf("\n");
}