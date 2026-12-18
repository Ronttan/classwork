#include <stdio.h>
void main()
{
	int a[4][3]={{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
	int (*p1)[3];
	p1=a;
	printf("\n");
	printf("1:%d\n",*(*(p1+0)));
	p1++;
	printf("2:%d\n",*p1[0]);
	printf("3:%d\n",*(*(p1+1)+2));	
}