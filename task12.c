#include <stdio.h>
#include <windows.h>

double calc(double x);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    
    double x;
    printf("Введіть x: ");
    scanf("%lf", &x);

    printf("Результат: %.2lf\n", calc(x));
    return 0;
}

double calc(double x) {
    if (x < -5.0) {
        return x / 2.0;
    } else if (x > 5.0) {
        return x - 0.5 * x;
    } else {
        return 0.0;
    }
}