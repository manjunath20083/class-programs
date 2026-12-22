#include<stdio.h>
#include<string.h>
void main()
{
char str1[50],str2[50];
int k;
printf("enter the string1\n");
scanf("%s",str1);
printf("enter the string2\n");
scanf("%s",str2);
k=strcmp(str1,str2);
if(k==0)
printf("string are same\n");
else
printf("strings are different\n");
}
