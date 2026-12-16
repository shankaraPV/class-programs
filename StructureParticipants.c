#include<stdio.h>
#include<string.h>
struct participants
{
char name[50];
int enroll_id;
float marks;
};
void main()
{
struct participants p[50];
int n,i;
float sum=0,avg;
printf("Enter the number of participants:\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("Enter the details of Participants:%d\n",i+1);
printf("Enter Name:");
scanf("%s",p[i].name);
printf("Enter Enrollment id:");
scanf("%d",&p[i].enroll_id);
printf("Enter the marks:");
scanf("%f",&p[i].marks);
sum=sum+p[i].marks;
}
avg=sum/n;
printf("Average score is=%f",avg);
printf("Participants eligible for distinction:\n");
printf("\nName\t Enrollment ID\t Marks\n");
for(i=0;i<n;i++)
{
if(p[i].marks>avg)
{
printf("%s\t%d\t%f\t",p[i].name,p[i].enroll_id,p[i].marks);
}
}
}