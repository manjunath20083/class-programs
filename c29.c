#include<stdio.h>
#include<stdlib.h>
#include<math.h>
void main()
{
float a,b,c,x1,x2,real,img,disc;
printf("enter the value of a,b,c\n");
scanf("%f%f%f",&a,&b,&c);
if(a=0)
{
disc=b*b-4*ac;
if(disc>0)
{
printf("roots are  real and distict\n");
x1=((-b)+sqrt(disc))/(2*a);
x2=((-b)-sqrt(disc))/(2*a);
printf("root1=%0.2f\nroot2=%0.2f\n",x1,x2);
}
else if(disc==0)
{
pritf("roots are real and equal\n");
x1=(-b)/(2*a);
printf("root1=root2=%0.2f\n",x1);
}
else 
{
printf("roots are imaginary\n");
real =(-b)/(2*a);
img=(sqrt(fabs(disc)))/(2*a);
printf("root1=%0.2f+%0.2f\n",real,img);
printf("root2=%0.2f-%0.2\n",real,img);
}
}
