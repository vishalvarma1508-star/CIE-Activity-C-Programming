#include<stdio.h>
int sumofDigits(int num)
{
    int sum=0;
    int counter;
    while(num>0)
    {
        counter=num%10;
        sum=sum+counter;
        num=num/10;
    }
    return sum;
}
int main()
{
    int Number;
    printf("Enter the value of Number:\n");
    scanf("%d",&Number);
    printf("The sum of Digits of Number %d is %d",Number,sumofDigits(Number));
    return 0;
}