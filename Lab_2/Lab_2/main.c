#include <stdio.h>
#include <Windows.h>;


void task_2_1_1();
void task_2_1_2();


int main(void) {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int item;

	do {
		printf("\n\t\t\t\t\t\t\033[1mЛабораторная работа 2\033[0m\n\n");
		printf("1: Задача 2.1.1\n");
		printf("2: Задача 2.1.2\n");
		printf("\n");
		printf("-1: Выход из программы\n\n");
		printf("Выберите операцию: ");
		scanf_s("%d", &item);
		printf("\n\n");

		switch (item) {
		case 1:
			task_2_1_1();
			break;
		case 2:
			task_2_1_2();
			break;
		case -1:
			item = -1;
			printf("\n\033[1mПрограмма завершила работу\033[0m\n");
			break;
		}
	} while (item != -1);
}