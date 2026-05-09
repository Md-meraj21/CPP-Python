#include<stdio.h>
void swap(int *x,int *y)
{
	int temp;
	temp = *x;
	*x = *y;
	*y = temp;
	
}
int main()
{
	int a,b;
	 a= 2;
	 b =5;
	 swap(&a,&b);
	 printf("your no is %d\n",a);
	 printf("your no is %d\n",b);
	 return 0;
}
