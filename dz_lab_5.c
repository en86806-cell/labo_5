#define _USE_MATH_DEFINES 
#include <stdio.h>
#include <math.h>
#include <locale.h> 

int main() {
    setlocale(LC_ALL, "RUS");

 
    double x = 17.421;
    double y = 10.365 * pow(10.0, -3.0); 
    double z = 0.828 * pow(10.0, 5.0);   

    printf("--- Вариант 13 ---\n");
    printf("Исходные данные:\n");
    printf("x = %.3f\n", x);
    printf("y = %.6f\n", y);
    printf("z = %.1f\n\n", z);

    double inner_root = pow(x - 1.0, 1.0 / 3.0);
    double numerator = pow(y + inner_root, 1.0 / 4.0);

    double abs_diff = fabs(x - y);
    double sin_sq = pow(sin(z), 2.0);
    double tg_z = tan(z);
    double denominator = abs_diff * (sin_sq + tg_z);

    double f = numerator / denominator;

    printf("Результат вычисления f = %.5f\n", f);

    return 0;
}