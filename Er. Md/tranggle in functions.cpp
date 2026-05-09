#include<stdio.h>
int factorial(int x)
{
	int fact=1;
	for(int i=2; i<=x;i++)
	{
	fact= fact*i;
	}
	return fact;
}
int combination(int n, int r)
{
	int ncr = factorial(n)/(factorial(r)*factorial(n-r));
	return ncr;
}

int main()
{
	int n;
	printf("Enter your no:");
	scanf("%d",&n);

	for(int i=0;i<=n;i++) //rows
   {
   	for(int j=n; j>i; j--) //space maker
   	{
   		printf(" ");
	   }
	   for(int k=0; k<=i; k++) //midddle and right space maker
	   {
	   	int icjk =combination(i,k);
	   	printf(" %d ",icjk);
	   }
	   printf("\n");
   }
}
