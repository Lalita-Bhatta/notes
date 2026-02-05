#include<stdio.h>
int main()
{
	float unit,total,charge;
	printf("Enter unit consumed:");
	scanf("%f",&unit);
	if(unit<=50)
	charge=100;
	else if(unit<=150)
	charge=100+(unit-50)*7.75;
	else if(unit<=250)
	charge=100+100*7.75+(unit-150)*8.20;
	else
	charge=100+100*7.75+100*8.20+(unit-250)*10.5;
	total=charge*1.13;
	printf("\n Total unit consumed:%f",unit);
	printf("\n Total bill:%f",total);
	return 0;
}
