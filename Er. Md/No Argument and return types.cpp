#include<stdio.h>
#include<math.h>
int sum();
int main()
{
int num;
	num = sum();
	printf("sum of two given given values =%d ", num);
	return 0;
	
}
int sum()
{
	int a,b;
		printf("enter the value of a");
		scanf("%d",&a);
			printf("enter the value of b");
		scanf("%d",&b);
	 int sum=sqrt(a)+sqrt(b);
		return sum;
		}
