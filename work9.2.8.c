#include <stdio.h>
void to_base_n(int PositiveNumber, unsigned base);
int main() 
{
    int num;
    unsigned base;
    scanf("%d", &num);
    scanf("%u", &base);
    to_base_n(num, base);
    printf("\n");
}

void to_base_n(int PositiveNumber, unsigned base) 
{
    if (PositiveNumber == 0)
    {
        printf("0");
        return;
    }
    int remainders[32];
    int count = 0;
    while (PositiveNumber > 0) 
    {
        remainders[count] = PositiveNumber % base;
        PositiveNumber = PositiveNumber / base;
        count++;
    }
    for (int i = count - 1; i >= 0; i--)
    {
        if (remainders[i] >= 10)
        {
            printf("%c", remainders[i] - 10 + 'A');
        } 
        else 
        {
            printf("%d", remainders[i]);
        }
    }
}