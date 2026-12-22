#include <stdio.h>
#include <Windows.h>


void task_2_1_6() {
	int price;

	printf("Категории цен за ноутбуки\n");

	printf("Введите цену: ");
	scanf_s("%d", &price);

	if (price < 50000) printf("дешево\n");
	if (price >= 50000 && price < 80000) printf("нормально\n");
	if (price >= 80000 && price < 120000) printf("дорого\n");
	if (price >= 120000) printf("ужас дорого\n");
}