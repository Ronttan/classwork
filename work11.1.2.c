#include <stdio.h>
void main()
{ 	void tran(int n,int x[]);
 	int a[4][4]={{3,8,9,10},{2,5,-3,5},{7,8,9,12},{10,11,2,4}};
  	tran(2,a[0]);
 	tran(0,a[2]);
 	tran(0,&a[2][0]);
}
void tran (int n,int arr[])
{ 	int i;
 	for(i=0;i<4;i++)
 		printf("%d",arr[n*4+i]);
 	printf("\n");
}