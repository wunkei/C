#include<stdio.h>

int main()
{
    int n,h=1,k,i;
    scanf("%d",&n);

if (n > 0)
   { printf("%d=",n);
for(;n!=1&&n!=0;){
    k=n;
    for(i=0;k!=1;i=i+1)
    {
        
        k/=2;
    }
    printf("2^%d",i);
    h=1;
    for(int j=0;i>j;++j)
    {
        h*=2;
    }
    n-=h;
        if(n!=0)
    printf("+");}
    if(n==1)
    printf("2^0\n");
    else 
    printf("\n");}
}
