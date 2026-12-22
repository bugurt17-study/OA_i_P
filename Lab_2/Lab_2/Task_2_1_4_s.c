#include <stdio.h>
#include <Windows.h>


void task_2_1_4_s() {
	int num_1, num_2, num_3, num_4, num_5, max;

	printf("Введите 5 целых чисел: ");
	scanf_s("%d%d%d%d%d", &num_1, &num_2, &num_3, &num_4, &num_5);

	max = num_1;
	if (max < num_2) max = num_2;
	if (max < num_3) max = num_3;
	if (max < num_4) max = num_4;
	if (max < num_5) max = num_5;
	printf("самое большое из введенных чисел %d\n", max);
}