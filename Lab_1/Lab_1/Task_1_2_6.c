#include <stdio.h>
#include <Windows.h>


void task_1_2_6() {
	//сила архимеда
	float f, p, g = 9.8, v;

	printf("Введите плотность: ");
	scanf_s("%f", &p);
	printf("Введите объём: ");
	scanf_s("%f", &v);

	f = p * g * v;
	printf("Сила архимеда равна: %f\n", f);
}