#include<stdio.h>
int recsum(int n)
{
	if(n<=1)
	return n;
	return n + recsum(n-1);

}
int main()
{
	int n=10;
	
	printf("sum =%d ",recsum(n));
	return 0;
}

