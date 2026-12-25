#include <stdio.h>
#include <Windows.h>;


void task_2_1_1();
void task_2_1_2();
void task_2_1_3();
void task_2_1_4_s();
void task_2_1_5();
void task_2_1_6();
void task_2_1_7_s();
void task_2_2_1();
void task_2_2_2();
void task_2_2_3_s();
void task_2_2_4();
void task_2_2_5();
void task_2_2_6();
void task_2_2_7();


int main(void) {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int item;

	do {
		printf("\n\t\t\t\t\t\t\033[1mЛабораторная работа 2\033[0m\n\n");
		printf("1: Задача 2.1.1\n");
		printf("2: Задача 2.1.2\n");
		printf("3: Задача 2.1.3\n");
		printf("4: Задача 2.1.4*\n");
		printf("5: Задача 2.1.5\n");
		printf("6: Задача 2.1.6\n");
		printf("7: Задача 2.1.7*\n");
		printf("8: Задача 2.2.1\n");
		printf("9: Задача 2.2.2\n");
		printf("10: Задача 2.2.3*\n");
		printf("11: Задача 2.2.4\n");
		printf("12: Задача 2.2.5\n");
		printf("13: Задача 2.2.6\n");
		printf("14: Задача 2.2.7\n");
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
		case 3:
			task_2_1_3();
			break;
		case 4:
			task_2_1_4_s();
			break;
		case 5:
			task_2_1_5();
			break;
		case 6:
			task_2_1_6();
			break;
		case 7:
			task_2_1_7_s();
			break;
		case 8:
			task_2_2_1();
			break;
		case 9:
			task_2_2_2();
			break;
		case 10:
			task_2_2_3_s();
			break;
		case 11:
			task_2_2_4();
			break;
		case 12:
			task_2_2_5();
			break;
		case 13:
			task_2_2_6();
			break;
		case 14:
			task_2_2_7();
			break;
		case -1:
			item = -1;
			printf("\n\033[1mПрограмма завершила работу\033[0m\n");
			break;
		}	
	} while (item != -1);
}