#include<stdio.h>
int main()
{
    int a,b,c,i,j,m,n;
    printf("请输入两个两位数\n");
    scanf("%d %d",&a,&b);
    m=a/10;
    n=a%10;
    i=b/10;
    j=b%10;
    c=n*1000+j*100+m*10+i;
    printf("将两个两位数的正整数a、b合并形成一个整数放在c中。合并的方式是:将a数的十位和个位数依次放在c数的十位和千位上,b数的十位和个位数依次放在c数的个位和百位上,所得的c的值为%d\n",c);
}