#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int n;
    printf("Введіть розмір масиву: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Некоректний розмір!\n");
        return 1;
    }

    double *arr = (double *)malloc(n * sizeof(double));
    if (arr == NULL) {
        printf("Помилка видіення пам'яті!\n");
        return 1;
    }

    printf("Введіть %d елементів:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%lf", &arr[i]);
    }

    double res = arr[0] * arr[n - 1];
    printf("Добуток: %.2lf\n", res);

    free(arr);
    return 0;
}