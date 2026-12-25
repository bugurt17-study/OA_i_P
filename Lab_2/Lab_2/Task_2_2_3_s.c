#include <stdio.h>


void task_2_2_3_s() {
	int i = 0;
	float pr;
	double sum;

	printf("summa = ");
	scanf_s("%lf", &sum);

	printf("procent = ");
	scanf_s("%f", &pr);

	do {
		printf("%.2lf RUB in %d year\n", sum, i);
		sum = (sum * (100 + pr)) / 100;
		i++;
	} while (i <= 10);
}