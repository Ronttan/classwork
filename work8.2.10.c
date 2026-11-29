#include <stdio.h>
int IsPrime(int *data, int *primes, int len);
int main()
{
    int data[1024], primes[1024], n, i, prime_count;
    printf("请输入整数个数 n (n<=1024): ");
    scanf("%d", &n);
    printf("请输入 %d 个整数:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &data[i]);
    }
    prime_count = IsPrime(data, primes, n);
    printf("数组中的素数有:\n");
    for(i = 0; i < prime_count; i++) 
    {
        printf("%d ", primes[i]);
    }
    printf("\n统计出素数的个数为: %d\n", prime_count);
}
int IsPrime(int *data, int *primes, int len) 
{
    int count = 0, i, j, is_prime;    
    for(i = 0; i < len; i++) {
        int num = data[i];
        is_prime = 1;
        if(num <= 1) 
        {
            is_prime = 0;
        }
        else 
        {
            for(j = 2; j < num; j++) 
            {
                if(num % j == 0) 
                {
                    is_prime = 0;
                    break;
                }
            }
        }
        
        if(is_prime == 1) 
        {
            primes[count] = num;
            count++;
        }
    }
    return count;
}