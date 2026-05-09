#include<stdio.h>
int factorial(int n)
{
	int x=1;
	for(int i =2;i<=n;i++)
	{
		x*=i;
	}
	return x;
}
int main()
{
	int a;
	printf("Enter number :-");
	scanf("%d",&a);
	printf("factorial is %d",factorial(a));
	return 0;
}
