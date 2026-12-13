#include<stdio.h>
#include<string.h>
int main() 
{
char str1[50],str2[50];
int n, i,len,x;
printf("Enter String1\n");
scanf("%d",str1);
j=0;
len=strlen(str1);
for(i=len-1;i>=0;i--) 
{
str[j]=str1[i];
j++;
}
str2[j]='\0';
printf("The Original string=%s\n",str1);
printf("The Reversed string=%s\n",str2);
x=strcmp(str1,str2);
if(x==0) 
{
printf("%s is a palindrome");
}
else
{
 printf("%s is not a palindrome");
}
return 0;
}