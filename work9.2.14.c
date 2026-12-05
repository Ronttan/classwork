#include <stdio.h>

double Power(double dblRealNumber, int intPositiveNumber)
{
    if (dblRealNumber == 0)
        return 0;
    if (intPositiveNumber == 0)
        return 1;
    if (intPositiveNumber > 0)
        return dblRealNumber * Power(dblRealNumber, intPositiveNumber - 1);
    else
        return 1.0 / Power(dblRealNumber, -intPositiveNumber);
}

int main(void)
{
    double x;
    int m;

    printf("请输入实数x和整数m：");
    scanf("%lf %d", &x, &m);

    printf("%.2f 的 %d 次幂 = %.4f\n", x, m, Power(x, m));
    return 0;
}
