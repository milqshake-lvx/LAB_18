#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
void write_file(char* fname);
double read_file_calc(char* fname);

int main() {
	setlocale(LC_CTYPE, "RUS");

	char fname[20] = "numbers.txt";
	write_file(fname);
	double res = read_file_calc(fname);
	printf("Среднее арифметическое = %.1lf", res);


	return 0;
}

void write_file(char* fname) {
	FILE* out;
	puts("Создание файла");
	if ((out = fopen(fname, "w")) == NULL) {
		printf("Ошибка открытия файла для записи");
		return 0;
	}
	fprintf(out, "%d %d %d %d", 5, 7, 8, 9);
	fclose(out);
	return 1;
}

double read_file_calc(char* fname) {
	int a, sum = 0, n = 0;
	FILE* in;
	puts("Открытие файла");
	if ((in = fopen(fname, "rt")) == NULL) {
		printf("Ошибка открытия файла для записи");
		return 0;
	}

	while (!feof(in))
	{
		fscanf(in, "%i", &a);
		sum += a;
		n++;
	}
	return sum / (double)n;
}