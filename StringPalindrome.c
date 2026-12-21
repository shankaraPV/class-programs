#include<stdio.h>
#include<string.h>
int main()
{
char str1[30],str2[30];
int i,j,len,x;
printf("Enter string1\n");
scanf("%s",str1);
len=strlen(str1);
for(i=len-1;i>=0;i--)
{
str2[j]=str1[i];
j++;
}
str2[j]='\0';
printf("The Original string=%s",str1);
printf("The reversed string is=%s",str2);
x=strcmp(str1,str2);
if(x==0)
{
printf("String is palindrome\n");
}
else
{
printf("String is not palindrome\n");
return 0;
}
}