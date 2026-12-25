#include <stdio.h>


void task_2_2_2() {
	int i = 0, num = 1;

	do {
		printf("2^%d = %d\n", i, num);
		num *= 2;
		i++;
	} while (i <= 5);
}