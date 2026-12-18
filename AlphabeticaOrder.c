#include<stdio.h>
#include<string.h>
int main()
{
char name[50][50],temp[50];
int n,i,j;
printf("Enter the number of students:");
scanf("%d",&n);
printf("Enter Student name :");
for(i=0;i<n;i++)
{
scanf("%s",name[i]);
}
for(i=1;i<n;i++)
{
for(j=0;j<n;j++)
{
if(strcmp(name[j],name[j+1])>0)
{
strcpy(temp,name[j]);
strcpy(name[j],name[j+1]);
strcpy(name[j+1],temp);
}
}
}
printf("Student names in Alphabetic Order:\n");
for(i=0;i<n;i++)
{
printf("%s",name[i]);
}
return 0;
}