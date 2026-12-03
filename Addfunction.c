#include<stdio.h>
int add(int A,int B);
int main()
{
  int A,B,C;
printf("Enter value of A,B:\n");
scanf("%d%d",&A,&B);
C=add(A,B);
printf("Addition=%d\n",C);
}
int add(int A,int B)
{
 int C;
C=A+B;
return C;
}
