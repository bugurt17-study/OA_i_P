#include <stdio.h>
#include <Windows.h>


void task_2_2_7() {
	printf("Каждый месяц студент Вася откладывает 1000 рублей про запас.\nВывести его запасы в ближайшие 36 месяцев\n");

	int sum = 0, i = 0;

	do {
		sum += 1000;
		printf("%d ", sum);
		i++;
	} while (i < 36);
	printf("\n");
}