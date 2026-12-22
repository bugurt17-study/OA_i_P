#include <stdio.h>
#include <Windows.h>


void task_2_1_1() {
	int num_1, num_2;

	printf("Введите первое число: ");
	scanf_s("%d", &num_1);

	printf("Введите второе число: ");
	scanf_s("%d", &num_2);

	if (num_1 > num_2) printf("БОльшое число: %d\nМЕньше число: %d\n", num_1, num_2);
	else { printf("БОльшое число: %d\nМЕньше число: %d\n", num_2, num_1); }
}