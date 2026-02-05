#include<stdio.h>
int main()
{
	int n,sum=0,i=1;
	printf("Enter any number");
	scanf("%d",&n);
	do
	{
	sum=sum+i;
	i++;
	printf("sum is %d",sum);
}
while(i<=n);
return 0;
}
