#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#define N 100

int main()
{
    setlocale(LC_ALL, "Russian");
    int A[N];
    int n, i;
    int min, min_index;
    printf("Введите количество элементов массива: ");
    scanf("%d", &n);
    if (n <= 0 || n > N)
    {
        printf("Неверный размер массива!\n");
        return 1;
    }
    for (i = 0; i < n; i++)
    {
        printf("A[%d] = ", i + 1);
        scanf("%d", &A[i]);
    }
    min = A[0];
    min_index = 0;
    for (i = 1; i < n; i++)
    {
        if (A[i] < min)
        {
            min = A[i];
            min_index = i;
        }
    }
    printf("\nМинимальный элемент: %d\n", min);
    printf("Количество элементов до минимального: %d\n", min_index);
    return 0;
}
