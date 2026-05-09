#include<stdio.h>
int main()
{
	int vac[2][2];
	printf("Enter the number :");
	for(int i =0; i<2;i++)
	{
		for(int j =0; j<2; j++)
		{
			scanf("%d",&vac[i][j]);
		}
	}
		printf("vector is :\n");
	for(int i =0; i<2;i++)
	{
		for(int j =0; j<2; j++)
		{
		printf("%d",vac[i][j]);
		}
		printf("\n");
	}
 	return 0;
	
}
