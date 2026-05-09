#include<stdio.h>
int main()
{
	int arr[5];
	for(int i=0; i<=5;i++) 
	{
	int a= i+1;		
	printf("Enter your number is %d of :",a);
	scanf("%d",&arr[i]);
	}
	for(int i=0;i<=5;i++)
	{
		printf("%d\t",arr[i]);	
	}
	return 0;
}
