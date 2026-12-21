#include <stdio.h>
#include <Windows.h>;


void task_1_1_0();
void task_1_1_1();
void task_1_1_2();
void task_1_1_3();
void task_1_1_4();
void task_1_2_1();
void task_1_2_2();
void task_1_2_3();
void task_1_2_4();
void task_1_2_5();
void task_1_2_6();
void task_1_2_7();


int main(void) {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int item;

	do {
		printf("\n\t\t\t\t\t\t\033[1mЛабораторная работа 1\033[0m\n\n");
		printf("0: Задача 1.1.0\n");
		printf("1: Задача 1.1.1\n");
		printf("2: Задача 1.1.2\n");
		printf("3: Задача 1.1.3\n");
		printf("4: Задача 1.1.4\n");
		printf("5: Задача 1.2.1\n");
		printf("6: Задача 1.2.2\n");
		printf("7: Задача 1.2.3\n");
		printf("8: Задача 1.2.4\n");
		printf("9: Задача 1.2.5\n");
		printf("10: Задача 1.2.6\n");
		printf("11: Задача 1.2.7\n");
		printf("\n");
		printf("-1: Выход из программы\n\n");
		printf("Выберите операцию: ");
		scanf_s("%d", &item);
		printf("\n\n");

		switch (item) {
		case 0:
			task_1_1_0();
			break;
		case 1:
			task_1_1_1();
			break;
		case 2:
			task_1_1_2();
			break;
		case 3:
			task_1_1_3();
			break;
		case 4:
			task_1_1_4();
			break;
		case 5:
			task_1_2_1();
			break;
		case 6:
			task_1_2_2();
			break;
		case 7:
			task_1_2_3();
			break;
		case 8:
			task_1_2_4();
			break;
		case 9:
			task_1_2_5();
			break;
		case 10:
			task_1_2_6();
			break;
		case 11:
			task_1_2_7();
			break;
		case -1:
			item = -1;
			printf("\n\033[1mПрограмма завершила работу\033[0m\n");
			break;
		}
	} while (item != -1);
}