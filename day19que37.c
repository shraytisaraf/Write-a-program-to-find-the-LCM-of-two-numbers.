//Write a program to find the LCM of two numbers.
#include <stdio.h>
int main()
{
    int a,b;
    printf("enter the two numbers a and b : ");
    scanf("%d%d",&a,&b);
    int num1=a;
    int num2=b;
    while(b!=0) {
        int temp=b;
        b=a%b;
        a=temp;
    }
    int hcf=a;
    int lcm=(num1*num2)/hcf;
    printf("lcm=%d",lcm);
    return 0;
}