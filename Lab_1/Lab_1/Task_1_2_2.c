#include <stdio.h>
#include <math.h>
#include <Windows.h>


void task_1_2_2() {
	float h, g = 9.8;
	scanf_s("%f", &h);
	float t = sqrt(2 * h / g);

	printf("\nПредмет падает с высоты %.2f метров\n", h);
	printf("Он коснётся земли через %.2f секунд\n", t);
}