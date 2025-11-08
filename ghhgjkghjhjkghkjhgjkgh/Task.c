#include <stdio.h>
#include <locale.h>
#include <math.h>
#define _CRT_SECURE_NO_DEPRECATE
#define N 8
task();
main()
{
	setlocale(LC_CTYPE, "RUS");
	task();
}
task()
{
	float C[N], temp, sum = 0;
	int count = 0, kol = 0, ind1 = -10, ind2 = -10, pp;

	do {
		for (int i = 0; i < N; i++)
		{

			printf("c[%d] = ", i + 1);

			scanf("%f", &temp);
			C[i] = temp;
		}
		for (int i = 0; i < N; i++) {
			if (C[i] < 0) {
				ind1 = i + 1;

				break;
			}
		}
		for (int j = ind1 + 1; j < N; j++)
		{
			if (C[j] < 0) {
				ind2 = j;
				break;
			}
		}
		if ((ind2 - ind1) <= 1) printf("Нет чисел в интервале\n");
		else
		{
			for (int x = ind1 ; x < ind2; x++) {

				sum += C[x];
				kol++;
			}
			printf("\n\t\tСреднее арифметическое равно == %f\n", sum / kol);
		}
		char a;

		// Решение домашней задачи

		printf("Продолжить ? (Да - любая клавиша, нет - n)\n");
		getchar();
		if ((a = getchar()) == 'n') break;


	} while (1);
}