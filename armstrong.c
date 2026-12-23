//WAP TO FIND IF ENTERED NUMBER IS ARMSTRONG OR NOT
#include<stdio.h>
#include<math.h>
int main()
{
int n,i,x=0,a,temp;
printf("enter a number");
scanf("%d",&n);
temp=n;
for(;n!=0;)
{
a=n%10;
x=x+pow(a,3);
n=n/10;
}
if(x==temp)
{
printf("it is armstrong number\n");
}
else
{
printf("it is not a armstrong number\n");
}
return 0;
}
