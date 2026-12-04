#include<stdio.h>
void swap(int a,int b)
{
    int c;
    c=a;
    a=b;
    b=c;
    printf("after swaping the number ");
    printf("a= %d \n",a);
    printf("b= %d",b);
}
int main ()
{
    int a,b;
     printf("write the numbers (a and b)");
    scanf("%d %d",&a,&b);
    swap(a,b);
       
}