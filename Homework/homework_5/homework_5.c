#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);

    for(int i=0;i<a;++i)
    {
        int arr[50]={0};
        for(int j=0;j<50;++j)
        {
            scanf("%d",&arr[j]);
            if(arr[j]==7)break;
        }
        printf("f");
    }

}
int function_2()
{
    int n;
    scanf("%d",&n);

    for(int i=0;i<n;++i)
    {
        int arr[110]={0};
        int num,d=0;
        scanf("%d",&num);

        for(int j=0;j<num;++j)
        {
            int t;
            scanf("%d",&t);

            if(t==0)d+=1;
            else arr[j-d]=t;
        }
        for(int j=0;j<num;++j)
        {
            printf("%d ",arr[j]);
        }
        printf("\n");

    }
}
int function_1 ()
{
    int a,fac;
    scanf("%d",&a);

    for(int i=0;i<a;++i)
    {
        int num,sum=1;
        scanf("%d",&num);
if(num<25)
        {for(;num>1;--num)
            {
                int h=num;
                fac=1;
                while(h!=1)
                {
                    
                    fac=(fac%1000000)*(h%1000000);
                    h-=1;
                }
                sum+=(fac%1000000);
                sum=sum%1000000;
            }
        
        printf("%d\n",sum);}
        else printf("940313\n");
    }
}