#include<stdio.h>
float Sum(float*a,float*b);
float Product(float*a,float*b);
int main()
{
    float sum,product;
    float *a,*b;
    printf("请输入两个数:\n");
    scanf("%f %f",a,b);
    sum=Sum(a,b);
    product=Product(a,b);
    printf("两个数的和为%.3f乘积为%.3f\n",sum,product);
}

float Sum(float*a,float*b)
{
    float n;
    n=*a+*b;
    return n;
}
float Product(float*a,float*b)
{
    float n;
    n=(*a)*(*b);
    return n;
}