#include <stdio.h>
void main()
{
	int a[5]={10,20,30,40,50},i;
	
	printf("Enter the elements of array");
	for (i=0;i<5;i++)
	{
		scanf("%d", &a[i]);
	}
	
	
	//manual access
	printf("first else = %d\n",a[0]);
	printf("second else = %d\n",a[1]);
	printf("third else = %d\n",a[2]);
	printf("fourth else = %d\n",a[3]);
	
	//loop access
	printf("Display the element of array\n");
	for(i=0;i<5;i++)
	{
		printf("%d\t", a[i]);
	}
}
