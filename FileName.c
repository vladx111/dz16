#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int minIndex(int x[], int n);
int maxIndex(int x[], int n);

int main(void)
{
    int* a, * b, * c, * d;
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