#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    const double a = 7.1e-9, c = 2;
    double x, y;
    puts("Введите x и y:");
    if (scanf("%lf%lf", &x, &y) != 2) return 1;
    double denominator = pow(sin(x + y), 3) + fabs(x - y);
    if (denominator == 0) {
        puts("Знаменатель равен нулю.");
        return 1;
    }
    double f = (pow(a, 5) + pow(sin(y - c), 4)) / denominator;
    printf("F = %.9g\n", f);
    return 0;
}
