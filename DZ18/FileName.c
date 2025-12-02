#define _CRT_SECURE_NO_DEPRECATE
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#define s 10

struct cotr
{
	char surname[10];
	char name[10];
	char otch[10];
	char dol[10];
	char pol[10];
	int year;
};

//typedef struct cotr Cotr;

int main()
{
	setlocale(LC_ALL, "Rus");

	puts("Вариант 23 - сотрудники\n");

	int current_year;

	int n;
	printf("Введите количество сотрудников: ");
	scanf("%d", &n);

	struct cotr* Sotr = malloc(n * sizeof(struct cotr));

	printf("Введите сегодняшний год: ");
	scanf("%d", &current_year);

	printf("Введите ФИО сотрудника, его должность, пол и год принятия на работу:\n");
	for (int i = 0; i < s; i++)
	{
		scanf("%10s", Sotr[i].surname);
		getchar();

		scanf("%10s", Sotr[i].name);
		getchar();

		scanf("%10s", Sotr[i].otch);
		getchar();

		scanf("%10s", Sotr[i].dol);
		getchar();

		scanf("%10s", Sotr[i].pol);
		getchar();

		scanf("%d", Sotr[i].year);
	}

	for (int i = 0; i < s; i++)
	{
		if (current_year - Sotr[i].year >= 10)
		{
			printf("Фамилия: %s\n", Sotr[i].surname);
			printf("Имя: %s\n", Sotr[i].name);
			printf("Отчество: %s\n", Sotr[i].otch);
			printf("Должность: %s\n", Sotr[i].dol);
			printf("Пол: %s\n", Sotr[i].pol);
		}
	}
}