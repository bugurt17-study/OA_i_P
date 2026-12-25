#include <stdio.h>
#include <Windows.h>


void task_2_2_6() {
	printf("Первые N чисел Фибоначчи\n");

	int N, temp_num = 0, num = 1, temp;

	printf("Введите N: ");
	scanf_s("%d", &N);

	int i = 0;
	do {
		printf("%d ", temp_num);
		temp = num;
		num += temp_num;
		temp_num = temp;
	} while (++i < N);	
	printf("\n");
}