#include <stdio.h>

void maximum(int a[],int n)
{
    int i,max=a[0];

    for(i=1;i<n;i++)
    {
        if(a[i]>max)
            max=a[i];
    }

   printf("%d",max);
}

int main()
{
    int a[100],n,i;

    scanf("%d",&n);

    for(i=0;i<n;i++)
        scanf("%d",&a[i]);

    maximum(a,n);

    return 0;
}