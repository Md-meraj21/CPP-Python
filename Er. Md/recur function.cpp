#include<stdio.h>
int fact(int n)
{
	if(n==1)
	{
		return 1;
	}
	else
	{
		return n*(n-1);
	}
	
}
int main()
	{
		int n;
	 n = fact(5);
	 printf("factorial is :%d",n);
	 
	}
	


