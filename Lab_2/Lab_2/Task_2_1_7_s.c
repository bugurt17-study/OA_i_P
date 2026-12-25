#include <stdio.h>
#include <Windows.h>


void task_2_1_7_s() {
	int time;

	printf("Насколько быстро вы встаете утром?\n");

	printf("Введите время в секундах: ");
	scanf_s("%d", &time);

	if (time > 10 * 60) printf("очень медленно\n");
	if (time <= 10 * 60 && time > 3 * 60) printf("медленно\n");
	if (time <= 3 * 60 && time > 40) printf("нормально\n");
	if (time <= 40 && time > 15) printf("быстро\n");
	if (time <= 15 && time > 3) printf("очень быстро\n");
	if (time <= 3 && time > 0) printf("мгновенно\n");
	if (time < 0) printf("Вы ввели отрицательное число\n");
}