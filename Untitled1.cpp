//WAP to find sum of elements of matrix.--2D array
#include<stdio.h>
int main()
{
	int A[10][10],r,c,i,j,sum=0;
	printf("Enter size of matrix:");
	scanf("%d%d",&r,&c);
	printf("Enter matrix elements :");
	for(i=0;i<r;i++) 
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&A[i][j]);
		}
	}
		for(i=0;i<r;i++)
		for(j=i+1;j<c;j++)
			{
				sum = sum +A[i][j];
           	}
	printf("\nSum is %d :",sum);
	return 0;
}

