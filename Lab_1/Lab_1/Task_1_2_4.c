#include <stdio.h>
#include <Windows.h>


void task_1_2_4() {
	float s, p, total, zp;
	int m;

	printf("Введите площадь квартиры в метрах: ");
	scanf_s("%f", &s);

	printf("Введите стоимость квадратного метра в рублях: ");
	scanf_s("%f", &p);

	printf("Введите сумму вашей заработной платы в рублях: ");
	scanf_s("%f", &zp);

	total = s * p;

	printf("Квартира площадью %.2f метров по цене %.2f RUB за 1 квадратный метр стоит %.2f RUB\n", s, p, total);

	m = total / (zp / 2);

	printf("При зарплате %.2f RUB на эту квартиру потребуется копить %d месяцев\n", zp, m);
}