#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <time.h>


#define MAX_LENGTH 10
#define MAX_POWER 10
#define HIGHT_TRUNC 3


// Свойства ветки
struct Line {
	int length; // длина ветви - 0 ..MAX_LENGTH
	int power; // жизненная сила ветви - 0..MAX_POWER
};

// количество веток
#define NUM_LINES 10

// Ветки
struct Line lines[NUM_LINES] = {
	{5, 8}, // length = 5, power = 8
	{5, 8},
	{5, 8},
	{5, 8},
	{5, 8},
	{5, 8},
	{5, 8},
	{5, 8},
	{5, 8},
	{5, 8}
};


// напечатать один элемент ветки
void printElement(int power) {
	const char element[MAX_POWER + 1] = {'.','\'','\"','^','o','*','O','X','M','W','#'};

	if (power >= 0 && power <= MAX_POWER) {
		printf("%c", element[power]);
	}
}

// напечатать игровое поле
void printGameField() {

	// напечатать ветки
	int i = 0;
	while (i < NUM_LINES) {

		// напечатать пустоту слева от ветки
		int empty_pos = MAX_LENGTH - lines[i].length;
		int pos = 0;
		while (pos < empty_pos) {
			printf(" ");
			pos++;
		}

		// напечатать левую ветку
		while (pos < MAX_LENGTH) {
			printElement(lines[i].power);
			pos++;
		}

		// напечатать ствол с номером ветки
		printf("[%d]", i);

		// напечатать правую ветку
		while (pos < MAX_LENGTH + lines[i].length) {
			printElement(lines[i].power);
			pos++;
		}

		// завершить печать ветки
		printf("\n");

		i++;
	}

	// напечатать ствол дерева
	while (i < NUM_LINES + HIGHT_TRUNC) {
		int pos = 0;
		while (pos < MAX_LENGTH) {
			printf(" ");
			pos++;
		}
		printf("###\n");
		i++;
	}

}

// сделать ход компьютера
void doAutoStep() {

	// в 1/3 случаев будет выполняться код под условием
	if (rand() % 3 == 0) {
		// случайно выбираем жертву
		int nline = rand() % 10;

		// выбранной жертве уменьшаем уровень жизненной силы
		lines[nline].power -= 2;
		if (lines[nline].power < 0) {
			lines[nline].power = 0;
		}
		printf("command = <D> line = <%d>\n", nline);
	}

	// укорачиваем те ветви, у которых низкая жизненная сила
	int i = 0;
	while (i < NUM_LINES) {

		// если у ветки меньше половины силы 
		if (lines[i].power < MAX_POWER / 2) {
			lines[i].length--;
		}
		// если у ветки меньше четверти силы
		else if (lines[i].power < MAX_POWER / 4) {
			lines[i].length -= 2;
		}

		if (lines[i].length < 0) {
			lines[i].length = 0;
		}

		i++;
	}

}


int main() {
	printf("Hello!\n");

	// запускаем генератор случайных чисел
	srand(time(NULL));

	// команда и номер ветки
	char command;
	char line;

	do {
		printGameField();
		printf("Format Command+Line       Command: [T]reat/ [F]eed  [E]xit\n");

		// Получить команду от пользователя
		command = getchar(); // command
		line = getchar(); // line
		getchar(); // \n
		printf("command = <%c> line = <%c>\n", command, line);

		// Исполнить команду пользователя
		if (line >= '0' && line <= '9') {
			int nline = line - '0';

			switch (command) {
			case 'T': // Лечить
				if (lines[nline].power < MAX_POWER)
					lines[nline].power++;
				break;

			case 'F': // Подкармливать
				if (lines[nline].length < MAX_LENGTH)
					lines[nline].length++;
				break;
			}
		}

		// Исполнить команду компьютера
		doAutoStep();

	} while (command != 'E');


	printf("Bye!\n\n\n");
}