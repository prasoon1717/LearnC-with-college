//write a program to reverse an array using a pointer

#include <stdio.h>
void main()
{
	int *,start*,end,i;
	printf("Enter the size of array:  ");
	scanf("%d",&n);
	int a[n];
	printf("Enter the element of array:  ");
	for(i=0;i<n;i++)
}
start=a;
end=a+n-1;
printf("Display the original array \n");
for (i=0;i<n;i++)
{
	printf("%d\t",a[i]);
}
while (start<end)
{
	temp=*start;
	*start=*end;
	*end=temp;
	start++;
	end--;
}
}
