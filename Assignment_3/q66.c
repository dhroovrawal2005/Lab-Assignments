#include <stdio.h>

int fact(int n)
{
    int i,f=1;

    for(i=1;i<=n;i++)
        f=f*i;

    return f;
}

int main()
{
    int n,r,ncr;

    scanf("%d%d",&n,&r);

    ncr=fact(n)/(fact(r)*fact(n-r));

    printf("%d",ncr);

    return 0;
}