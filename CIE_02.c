#include<stdio.h>
void rectanglecal(int len,int wid,int *area,int *peri)
{
    *area=len*wid;
    *peri=2*(len+wid);

}
int main()
{
    int len=10,A,P,wid=5;
    rectanglecal(len,wid,&A,&P);
    printf("The area of rectangle is %d:\n",A);
    printf("The perimeter of the rectangle is %d:\n",P);
    return 0;
}