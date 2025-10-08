#include <stdio.h>
#include <math.h>
#include <locale.h>

double pervoe_slag(double x, double y) {
    if (y <= 0) return NAN;
    return cbrt(pow(x, 6) + pow(log(y), 2));
}

double vtoroe_slag(double x, double y, double z) {
    double chisl = exp(fabs(x - y)) * pow(fabs(x - y), x + y);
    double znam = atan(x) + atan(z);
    if (fabs(znam) < 1e-12) return NAN;
    return chisl / znam;
}

double vychisli_w(double x, double y, double z) {
    return pervoe_slag(x, y) + vtoroe_slag(x, y, z);
}

int main() {
    setlocale(LC_ALL, "Russian");

    double x, y, z;
    printf("Введите значения x, y и z: ");
    scanf("%lf %lf %lf", &x, &y, &z);

    printf("x = %lf, y = %lf, z = %lf\n", x, y, z); 

    double w = vychisli_w(x, y, z);

    if (isnan(w))
        printf("Ошибка: недопустимые значения (возможно деление на 0 или log отрицательного числа).\n");
    else
        printf("Результат вычисления: w = %.6lf\n", w);

    return 0;
}