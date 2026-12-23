#include<stdio.h>
int main()
{
int n,x=0,a,temp;
printf("enter a number");
scanf("%d",&n);
temp=n;
for(;n!=0;)
{
a=n%10;
x=x*10+a;
n=n/10;
}
if(temp==x)
printf("it is a palindrom\n");
else
printf("it is not a palindrom\n");

return 0;
}

