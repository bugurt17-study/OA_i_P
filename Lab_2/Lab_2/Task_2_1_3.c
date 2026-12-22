#include <stdio.h>
#include <Windows.h>


void task_2_1_3() {
	int t;
	printf("Введите температуру в помещении: ");
	scanf_s("%d", &t);

	if (t < 18) printf("холодно\n");
	if (t >= 18 && t < 22) printf("прохладно\n");
	if (t >= 22 && t < 26) printf("тепло\n");
	if (t >= 26) printf("жарко\n");
}