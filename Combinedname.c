#include<stdio.h>
#include<string.h>
int main()
{
char fname[20],initial[20],name[20];
int i=0,j=0,len,limit;
printf("Enter the first name\n");
scanf("%s",fname);
printf("Enter the initial name\n");
scanf("%s",initial);
printf("Enter the limit\n");
scanf("%d",&limit);

while(fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
name[i]=' ';
i++;

while(initial[j]!='\0')
{
name[i]=initial[j];
i++;
j++;
}
name[i]='\0';

while(name[len]!='\0')
{
len++;
}

printf("\nComined name is :%s",name);
printf("\nLength of name is :%d",len);
if(len<=limit)
{
printf("Name fits on the wristband");
}
else
{
printf("Name does not fit on the wristband");
}
return 0;
}