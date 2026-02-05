#include<stdio.h>
int main ()
{
	int A[100],n,sum=0,i;
	printf("Enter valueof n [1-100]:");
	scanf("%d",&n);
	printf("\nEnter array elements:");
	for(i=0;i<n;i++)
	{
		scanf("%d",&A[i]);
	}
		for(i=0;i<n;i++)
		{
			if (A[i]%2==0)
			{
				sum=sum+A[i];
			
			}
		}
		printf("sum=%d",sum);
		return 0;
}
