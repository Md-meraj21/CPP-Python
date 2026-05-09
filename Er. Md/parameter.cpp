#include<stdio.h>

	int add(int x, int y) //formal parametr.  return type and no arguments
	{
		int sum =x+y;
	    return 	sum;
	}
	int main()
	{
		int n,m,result;
		printf("Enter two numbers");
		scanf("%d%d",&n,&m);
		result = add(n,m);
		printf("%d\n",result);
		return 0;
	}

