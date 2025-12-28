#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int mx(int a, int b)
{
    if (a > b) {
        return a;
    }
    else {
        return b;
    }
}

// Возвращает максимальную стоимость, которую можно поместить в рюкзак
// вместимостью W
int backpack(int W, int wt[], int val[], int n)
{
    // Базовый случай
    if (n == 0 || W == 0)
        return 0;

    // Если вес текущего предмета больше вместимости рюкзака, пропускаем этот предмет
    if (wt[n - 1] > W)
        return backpack(W, wt, val, n - 1);

    // Возвращаем максимум из двух случаев:
    // 1. Текущий предмет включен в рюкзак
    // 2. Текущий предмет не включен в рюкзак
    else
        return mx(val[n - 1] + backpack(W - wt[n - 1], wt, val, n - 1), backpack(W, wt, val, n - 1));
}

int main()
{
    setlocale(LC_ALL, "RUS");
    int values[] = { 6, 18, 12, 10, 15 };
    int weight[] = { 2, 5, 4, 3, 6 };
    int W = 10;
    int n = sizeof(values) / sizeof(values[0]);

    printf("Максимальная стоимость: %d\n", backpack(W, weight, values, n));

    return 0;
}