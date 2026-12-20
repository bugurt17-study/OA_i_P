#include <stdio.h>
#include <Windows.h>


void task_1_2_3() {
	float s, p, total;

	printf("Введите площадь квартиры в метрах: ");
	scanf_s("%f", &s);

	printf("Введите стоимость квадратного метра в рублях: ");
	scanf_s("%f", &p);

	total = s * p;

	printf("Квартира площадью %.2f метров по цене %.2f RUB за 1 квадратный метр стоит %.2f RUB\n", s, p, total);
}