# Домашнее задание к работе №16

## Вариант 11

Сформировать массив d, содержащий все значения между минимальным и максимальным элементами массива a, потом от начала до минимального элемента массива b и от максимального элемента до конца массива c.

## Алгоритм

1. Ввести размеры трех массивов.
2. Выделить динамическую память для массивов.
3. Заполнить массивы с клавиатуры.
4. Найти индексы минимального и максимального элементов массива a.
5. Записать в массив d элементы между ними.
6. Добавить элементы массива b до минимального элемента.
7. Добавить элементы массива c от максимального элемента до конца.
8. Вывести полученный массив.
9. Освободить выделенную память.

## Блок-схема

![Блок-схема алгоритма](zup.png)

## Код программы

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int minIndex(int x[], int n);
int maxIndex(int x[], int n);

int main(void)
{
    int *a, *b, *c, *d;
    int n, m, p, i, left, right, temp, k = 0;

    setlocale(LC_ALL, "");

    printf("Размеры массивов a, b, c: ");

    if (scanf("%d%d%d", &n, &m, &p) != 3 || n < 1 || m < 1 || p < 1)
        return 1;

    a = calloc(n, sizeof(int));
    b = calloc(m, sizeof(int));
    c = calloc(p, sizeof(int));
    d = calloc((size_t)n + m + p, sizeof(int));

    if (!a || !b || !c || !d)
    {
        puts("Ошибка выделения памяти");

        free(a);
        free(b);
        free(c);
        free(d);

        return 1;
    }

    printf("Массив a: ");

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Массив b: ");

    for (i = 0; i < m; i++)
        scanf("%d", &b[i]);

    printf("Массив c: ");

    for (i = 0; i < p; i++)
        scanf("%d", &c[i]);

    left = minIndex(a, n);
    right = maxIndex(a, n);

    if (left > right)
    {
        temp = left;
        left = right;
        right = temp;
    }

    for (i = left + 1; i < right; i++)
        d[k++] = a[i];

    temp = minIndex(b, m);

    for (i = 0; i < temp; i++)
        d[k++] = b[i];

    for (i = maxIndex(c, p); i < p; i++)
        d[k++] = c[i];

    printf("Массив d: ");

    for (i = 0; i < k; i++)
        printf("%d ", d[i]);

    free(a);
    free(b);
    free(c);
    free(d);

    return 0;
}

int minIndex(int x[], int n)
{
    int i, min = 0;

    for (i = 1; i < n; i++)
    {
        if (x[i] < x[min])
            min = i;
    }

    return min;
}

int maxIndex(int x[], int n)
{
    int i, max = 0;

    for (i = 1; i < n; i++)
    {
        if (x[i] > x[max])
            max = i;
    }

    return max;
}
```

## Результат выполнения программы

```text
Размеры массивов a, b, c: 6 5 4
Массив a: 3 1 4 6 9 2
Массив b: 7 5 2 6 8
Массив c: 3 8 4 1
Массив d: 4 6 7 5 8 4 1
```

## Вывод

В ходе выполнения домашнего задания были изучены способы работы с динамическими массивами, функции выделения и освобождения памяти. Была разработана программа для формирования нового массива из элементов трех исходных массивов.

---

**Выполнил:** Куцерубов Владслав Сергеевич  
**Группа:** бТИИ-261
