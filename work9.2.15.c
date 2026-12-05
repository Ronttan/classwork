#include <stdio.h>

void hanoi(int n, char from, char by, char to)
{
    if (n == 1)
    {
        printf("把圆盘 1 从 %c 移到 %c\n", from, to);
        return;
    }

    hanoi(n - 1, from, to, by);
    printf("把圆盘 %d 从 %c 移到 %c\n", n, from, to);
    hanoi(n - 1, by, from, to);
}

int main(void)
{
    int n;
    printf("请输入圆盘数量：");
    scanf("%d", &n);
    hanoi(n, 'A', 'B', 'C');
    return 0;
}
