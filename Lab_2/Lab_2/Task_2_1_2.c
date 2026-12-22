#include <stdio.h>
#include <Windows.h>


void task_2_1_2() {
	int num_1, num_2, num_3, max;

	printf("Введите 3 числа: ");
	scanf_s("%d%d%d", &num_1, &num_2, &num_3);

	max = num_1;
	if (max < num_2) max = num_2;
	if (max < num_3) max = num_3;
	printf("max = %d", max);
}