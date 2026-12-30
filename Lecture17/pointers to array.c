//pointers to array 
#include <stdio.h>
void main()
{
	int a[5],*p,i;
	printf("Enter the elements of array ");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	p=a;//p=&a[0]
	//1 2 3 4 5
	printf("Enter the elements of array/n");
	for(i=0;i<5;i++)
	{
	//	printf("%d\t",*p++);//*1000
	printf("%d\t",*p++);
	}
}
