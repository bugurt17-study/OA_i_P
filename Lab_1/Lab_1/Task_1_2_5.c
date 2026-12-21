#include <stdio.h>
#include <Windows.h>


void task_1_2_5() {
	//формула площади трапеции
	float s, a, b, h;

	printf("Введите длины оснований: ");
	scanf_s("%f", &a);
	scanf_s("%f", &b);
	printf("Введите длину высоты: ");
	scanf_s("%f", &h);

	s = (a + b) / 2 * h;
	printf("Площадь трапеции равна: %f\n", s);
}