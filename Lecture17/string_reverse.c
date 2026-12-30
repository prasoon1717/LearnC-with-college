//Reverse the string

#include <stdio.h>
int main()
{
	char str[30],temp;
	int len=0, i;
	printf("Enter the string ");
 	gets(str);
 	printf("String are : %s\n", str);
 	while(str[len]!= '0')
 	{
 	len++;
	 }
	printf("Length of string = %d",len);
	for(i=0;i<len/2;i++)
	{	
		temp=str[i];
		str[i]=str[len-1-i];
	str[len-1-i]=temp;
	}
	printf("reverse string :%s\n",str);
}
