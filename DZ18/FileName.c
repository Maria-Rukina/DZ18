#define _CRT_SECURE_NO_DEPRECATE
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>
#define s 10

struct Sotrudnik
{
	char surname[s];
	char name[s];
	char otch[s];
	char dol[s];
	char pol;
	int year;
};

int main()
{
	setlocale(LC_ALL, "Rus");

	puts("Вариант 23 - сотрудники\n");

	int current_year;

	int n;
	printf("Введите количество сотрудников: ");
	scanf("%d", &n);

	struct Sotrudnik* sotr = (struct Sotrudnik*)malloc(n * sizeof(struct Sotrudnik));

	printf("Введите сегодняшний год: ");
	scanf("%d", &current_year);

	printf("Введите данные о сотрудникач:\n");
	for (int i = 0; i < n; i++)
	{
		printf("\nСотрудник %d:\n", i + 1);

		printf("Фамилия: ");
		scanf("%10s", sotr[i].surname);
		getchar();

		printf("\nИмя: ");
		scanf("%10s", sotr[i].name);
		getchar();

		printf("\nОтчество: ");
		scanf("%10s", sotr[i].otch);
		getchar();

		printf("\nДолжность: ");
		scanf("%10s", sotr[i].dol);
		getchar();

		printf("\nПол(M/F): ");
		scanf("%10s", sotr[i].pol);
		getchar();

		printf("\nГод наёма: ");
		scanf("%d", sotr[i].year);
	}

	int found = 0;
	for (int i = 0; i < n; i++)
	{
		int experiens = current_year - sotr[i].year;
		if (experiens >= 10)
		{
			found = 1;
			printf("Фамилия: %s\n", sotr[i].surname);
			printf("Имя: %s\n", sotr[i].name);
			printf("Отчество: %s\n", sotr[i].otch);
			printf("Должность: %s\n", sotr[i].dol);
			printf("Пол: %s\n", sotr[i].pol);
		}
	}

	if (found == 0) printf("Нет сотрудников со стажем больше 10 лет.");

	free(sotr);
	return 0;
}
