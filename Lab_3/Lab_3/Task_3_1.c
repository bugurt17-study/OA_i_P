#include <stdio.h>
#include <Windows.h>


void print1_10();
void print10_1();
void print50dds();
void print100_10_while();
void print1000_100_while();


void task_3_1_1() {
	int n;
	do {
		printf("\n\nВыберите нужную вам операцию:\n");
		printf("1: Вывести числа от 1 до 10\n");
		printf("2: Вывести числа от 10 до 1\n");
		printf("3: Вывести 5 первых нечетных чисел начиная с 1\n");
		printf("11: Вывести числа 100 90 80 ... 10 (через WHILE)\n");
		printf("12: Ввести числа от 1000 до 100 с шагом 100\n");
		printf("\n");
		printf("0: Выйти из программы\n");
		scanf_s("%d", &n);

		switch (n) {
		case 1:
			print1_10();
			break;
		case 2:
			print10_1();
			break;
		case 3:
			print50dds();
			break;
		case 11:
			print100_10_while();
			break;
		case 12:
			print1000_100_while();
			break;
		}
	} while (n != 0);
}

void print1_10() {
	int i = 1;
	do {
		printf("%d ", i);
	} while (++i <= 10);
	printf("\n");
}

void print10_1() {
	int i = 10;
	do {
		printf("%d ", i);
	} while (--i >= 1);
	printf("\n");
}

void print50dds() {
	int i = 0, num = 1;
	do {
		if (num % 2 != 0) printf("%d ", num);
		num++;
	} while (++i < 5);
	printf("\n");
}

void print100_10_while() {
	int i = 100;
	while (i >= 10) {
		printf("%d ", i);
		i -= 10;
	}
	printf("\n");
}

void print1000_100_while() {
	int i = 1000;
	while (i >= 100) {
		printf("%d ", i);
		i -= 100;
	}
	printf("\n");
}
