#include<stdio.h>
int function_1()
{
    int n;
    scanf("%d",&n);

    for(int i=0;i<n;++i)
    {
        int m,a=-1;
        scanf("%d",&m);
        int arr[1000]={0};
        int k=m;

        for(int j=0;j<m;++j)
        {
            scanf("%d",&arr[j]);
        }
        for(int j=0;j<k;++j)
        {
            for(int h=j+1;h<k;++h)
            {
                if(arr[j]==arr[h]){a+=1;arr[h]=arr[m-1-a];arr[m-a]=arr[j];h-=1;k-=1;}
            }
        }
        printf("%d\n",m-a-1);

    }
}
int function_2()
{
    char a;
    
    while(1)
    {a=getchar();
    if(a=='\n')break;
    printf("%c",a);}
    printf("\n");

}
#include<stdio.h>
int function_3()
{
    int arr[10][10]={0};
    int arr2[10][10]={0};
    int arr3[10][10]={0};
    int k=0,n;
    scanf("%d%d",&k,&n);

if(k>=1&&n<=7)    
{
    for (int i=0;i<k;++i)
    {
        for(int j=0;j<k;++j)
        {
            scanf("%d",&arr[i][j]);
            arr2[i][j]=arr[i][j];
        }
    }
    for(int i=1;i<n;++i)
    {
        for(int j=0;j<k;++j)
        {
            for (int a=0;a<k;++a)
            {
                for(int h=0;h<k;++h)
                {
                    arr[j][h];arr2[h][a];
                    arr3[j][a]=arr3[j][a]+(arr[j][h]*arr2[h][a]);
                }
            }
        }
        for (int a=0;a<k;++a)
    {
        for(int j=0;j<k;++j)
        {
            arr2[a][j]=arr3[a][j];
            arr3[a][j]=0;
        }
    }
    }
      for (int a=0;a<k;++a)
    {
        for(int j=0;j<k;++j)
        {
            printf("%d ",arr2[a][j]);
        }
        printf("\n");
    }

}
return 0;
}
int main()
{
    int arr[99]={0},n,k,m;
    scanf("%d%d%d",&n,&k,&m);

    while(1);

}