#include <stdio.h>
#include <Windows.h>


void task_1_2_7() {
	//расчёт вклада без капитализации
	float sum, pr, total;
	int day;

	printf("Введите сумму вклада RUB: ");
	scanf_s("%f", &sum);

	printf("Введите процент ставки: ");
	scanf_s("%f", &pr);

	printf("Введите срок в днях: ");
	scanf_s("%d", &day);

	total = sum * pr * day;
	printf("Доход будет равен RUB: %f\n", total);
}