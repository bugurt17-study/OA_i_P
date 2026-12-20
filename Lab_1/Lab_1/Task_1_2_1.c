#include <stdio.h>
#include <math.h>
#include <Windows.h>


void task_1_2_1() {
	float h = 12.0;
	float g = 9.8;
	float t = sqrt(2 * h / g);

	printf("Предмет падает с высоты %.2f метров\n", h);
	printf("Он коснётся земли через %.2f секунд\n", t);
}