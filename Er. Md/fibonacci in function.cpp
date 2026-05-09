#include<stdio.h>
int main()
{
	int r,a=-1,b=1,c;
	printf("Enter the number ");
	scanf("%d",&r);
	for(int i=0;i<r;i++)
	{
		 c=a+b;
		printf("%d\t",c);
		a=b;
		b=c;
	}
	return 0;
}
