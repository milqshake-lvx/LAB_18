#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <math.h>

#define A 0
#define B 2

int write_file(char* fname);
double read_file_calc(char* fname);
double func(double);


int main() {
	char fname[20] = "numbers.txt";
	double h;

	setlocale(LC_CTYPE, ".utf-8");


	printf("Введи значение шага для x: ");
	scanf("%lf", &h);

	write_file(fname, h);

	printf("Среднее арифметическое = %.1lf", read_file_calc(fname));

	return 0;
}


double func(double x) {
	double res = pow(x, 3) + 3 * pow(x, 2) - 3 * sin(x);
	return res;
}


int write_file(char* fname, double h) {
	FILE* out;
	double y;

	puts("Создание файла");
	printf("%8c%13c\n", 'x', 'y');
	puts("------------------------------");
	if ((out = fopen(fname, "w")) == NULL) {
		printf("Ошибка открытия файла для записи");
		return -1;
	}

	for (double x = A; x <= B; x += h) {
		y = func(x);
		printf("%8.2lf %12.2lf\n", x, y);
		fprintf(out, "%lf\n", y);
	}

	fclose(out);
	return 0;
}

double read_file_calc(char* fname) {
	double num, sum = 0;
	int n = 0;
	FILE* in;

	puts("Открытие файла");
	if ((in = fopen(fname, "rt")) == NULL) {
		printf("Ошибка открытия файла для чтения");
		return -1;
	}

	while (fscanf(in, "%lf", &num) == 1) {
		sum += num;
		n++;
	}

	fclose(in);
	return sum / n;
}