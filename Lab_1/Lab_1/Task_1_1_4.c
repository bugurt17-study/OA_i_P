#include <stdio.h>
#include <Windows.h>

#define RESET "\033[0m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BROWN_256    "\033[38;5;94m"


void task_1_1_4() {
	printf(YELLOW"         **\n"RESET);
	printf(YELLOW"        ****\n"RESET);
	printf(YELLOW"         **\n"RESET);
	printf(GREEN"        /"BROWN_256"||"RESET GREEN"\\ \n");
	printf(GREEN"       //"BROWN_256"||"RESET GREEN"\\\\ \n");
	printf(GREEN"      ///"BROWN_256"||"RESET GREEN"\\\\\\ \n");
	printf(GREEN"     ////"BROWN_256"||"RESET GREEN"\\\\\\\\ \n");
	printf(GREEN"    /////"BROWN_256"||"RESET GREEN"\\\\\\\\\\ \n");
	printf(GREEN"   //////"BROWN_256"||"RESET GREEN"\\\\\\\\\\\\ \n");
	printf(GREEN"  ///////"BROWN_256"||"RESET GREEN"\\\\\\\\\\\\\\ \n");
	printf(GREEN" ////////"BROWN_256"||"RESET GREEN"\\\\\\\\\\\\\\\\ \n");
	printf(GREEN"/////////"BROWN_256"||"RESET GREEN"\\\\\\\\\\\\\\\\\\ \n");
	printf(BROWN_256"         ||\n"RESET);
	printf(BROWN_256"         ||\n"RESET);
}