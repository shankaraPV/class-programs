#include<stdio.h>
int main()
{
int a[20][20],b[20][20],c[20][20],m,n,i,j;
printf("Enter the rows and columns of matrix\n");
scanf("%d%d",&m,&n);
printf("Enter the elements of mstrix A\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}}
printf("Enter the elements of matrix B\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&b[i][j]);
}}
printf("Matrix Addition\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
c[i][j]=a[i][j]+b[i][j];
}}
printf("The resultant matrix is\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",c[i][j]);
}
printf("\n");
}
return 0;
}