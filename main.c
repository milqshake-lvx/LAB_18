#include <stdio.h>
#include <locale.h>

int main() {
	setlocale(LC_CTYPE, ".utf-8");

	int n, min_i = 0, answ = 0;

	printf("Введи количество элементов массива: ");
	scanf("%d", &n);
	int a[100]; /*массив с переменным значением элем. выдаёт ошибку, поэтому так*/

	puts("Введи элементы массива:");
	for (int i = 0; i < n; i++) {
		scanf("%d", &a[i]);
		if (a[i] < a[min_i]) {
			min_i = i;
		}
	}

	for (int i = min_i + 1; i <= min_i + 3 && i < n ; i++) {
		answ += a[i];
	}
	printf("Результат: %d", answ);



	return 0;
}