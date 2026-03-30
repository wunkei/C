#include<stdio.h>

int Prime[1000000]={2,3};
void IsPrime(int arr[]){
    
    int num=2;
    
    for(int n=5;n<=10000000;n+=2){
    int isprime=1;
    for(int i=0;arr[i]*arr[i]<=n;++i)
    {
        if((n%arr[i])==0)
        {
            isprime=0;
            break;
        }
    }
        if(isprime==1)
        {
            arr[num]=n;
            ++num;
            if(num>=1000000)
            break;
        }
    }
        int n=0;
    scanf("%d",&n);
    if(n>6&&n<10000000&&n%2==0){
    for(int i=1;2*Prime[i]<=n;++i)
    {
        for(int j=i;Prime[j]<n;++j)
        {
            if(Prime[j]==n-Prime[i])
           {printf("%d %d\n",Prime[i],Prime[j]);
            break;}
        }
    }}
    else printf("ERROR");

}
void zip()
{
        int arr1[8]={0},arr2[8000]={0},n=0,num=0,t=0;
    scanf("%d",&n);

    for(int i=0;i<n/8;++i)
    {
        scanf("%d",&num);
        for(int j=7+8*t;;--j)
        {
            arr2[j]=num%2;
            num/=2;
            if(num==0)break;
        }
        ++t;
    }    
    int x=0;
    int h=0;
for(int i=0;i<=n-1;++i)
{
    h=i;
    x=arr2[i];
    for(int j=i;arr2[j]==arr2[j+1]&&j<n-1;++j)
    {
        i=j+1;
    }
    printf("%d ",128*x+i-h+1);

}
}
void between()
{
        //IsPrime(Prime);
    int w,n;
    scanf("%d %d",&w,&n);
if((w+1)%2==0){
    int arr[500]={0},arr1[500]={0};


    for(int i=0;i<n;++i)
    {
        getchar;
        scanf("%d",&arr[i]);
        arr1[i]=arr[i];
    }


    for(int i=0;i<=n-w;++i)
    {    int arr2[500]={0};
    int t=0;
        for(int j=i;j-i<w;++j)
        {
            arr2[t]=arr[j];
            ++t;
        }
        for(int j=0;j<t;++j)
        {
            for(int u=j+1;u<t;++u)
            {
                int k;
                if(arr2[j]>arr2[u])
                {
                    k=arr2[u];
                    arr2[u]=arr2[j];
                    arr2[j]=k;
                }
            }
        }
        arr1[i+(w-1)/2]=arr2[(w-1)/2];
    }
    for(int i=0;i<n;++i)
    {
        printf("%d ",arr1[i]);
    }
}
else printf("ERROR");

}

int main()
{
    int a,b,c;
    scanf("%d/%d/%d",&a,&b,&c);
}