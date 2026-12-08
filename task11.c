#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);

    unsigned int x, y, z;
    printf("Введіть 3 сторони трикутника: ");
    scanf("%u %u %u", &x, &y, &z);

    if (x > 0 && y > 0 && z > 0 && (x + y > z) && (x + z > y) && (y + z > x)) {
        printf("1\n");
    } else {
        printf("0\n");
    }

    return 0;
}