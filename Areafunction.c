#include <stdio.h>
float area(float r);
int main()
{
   float r, x; 
   printf("Enter the radius:\n");
   scanf("%f", &r); 
   x = area(r);
   printf("Area of circle = %f\n", x);
   return 0;
}
float area(float r)
{
    float x;
    x = 3.14159 * r * r; 
    return x;
}
