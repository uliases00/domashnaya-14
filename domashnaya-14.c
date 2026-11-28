#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <math.h>
#define N 100

double find_difference(double* ptr_array, int L, int R);

int main()
{
	setlocale(LC_CTYPE, ".UTF-8");

	double array[N];
	int n, L, R;
	int i;
	double result;

	printf("Введите длину массива: ");
	scanf("%d", &n);

	if (n <= 0 || n > N)
	{
		printf("Неккоректный размер массива\n");
		return 0;
	}

	printf("Введите элементы массива: \n");
	for (i = 0; i < n; i++)
	{
		scanf("%lf", &array[i]);
	}
	printf("Введите первый идекс L: ");
	scanf("%d", &L);

	printf("Введите последний идекс L: ");
	scanf("%d", &R);

	if (L < 0 || R >= n || L > R)
	{
		printf("Неккоректный интервал\n");
		return 0;
	}
	result = find_difference(array, L, R);
	printf("Абсолютная разница: %.2lf\n", result);

	return 0;
}

double find_difference(double* ptr_array, int L, int R)
{
	int i;

	double min = ptr_array[L];
	double max = ptr_array[L];

	for (i = L + 1; i <= R; i++)
	{
		if (ptr_array[i] < min)
		{
			min = ptr_array[i];
		}
		if (ptr_array[i] > max)
		{
			max = ptr_array[i];
		}
	}
	return fabs(max - min);
}