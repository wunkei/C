#include<stdio.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
int function_1()
{
    srand(time(0));
    int arr[10000]={0};
    int a=0,b=0,c=0,d=0,e=0,f=0,n;
    scanf("%d",&n);

    for(int i=0;i<n;++i)
    {
        arr[i]=rand()%7;
        if (arr[i]==1)a+=1;
        if (arr[i]==2)b+=1;
        if (arr[i]==3)c+=1;
        if (arr[i]==4)d+=1;
        if (arr[i]==5)e+=1;
        if (arr[i]==6)f+=1;        
    }
    if(a%1000==0)a=a/1000;
    else a=a/1000+1;
    for(int i=0;i<a;++i)
    {
        printf("*");
    }
}
int function_2()
{
    int arr[3][4]={{1,2,3,4},{2,5,5,5},{4,6,8,7}};
    int arr2[3][4]={1,5,9,8,7,4,4,84,84,8,8,4};
    for(int i=0;i<3;++i)
    {
        for(int j=0;j<4;++j)
        {
            printf("%d",arr[i][j]);
            printf("\n");
        }
    }
}
int function_3()
{
    int arr[10][5]={0},sum=0,max=0,min=100;
    srand(time(0));

    for(int i=0;i<10;++i)
    {
        for(int j=0;j<5;++j)
        {
            arr[i][j]=rand()%101;
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<5;++i)
    {
        for(int j=0;j<10;++j)
        {
            sum+=arr[j][i];
        }
        printf("%.1f ",sum*1.0/10);
        sum=0;
    }
        printf("\n");
    for(int i=0;i<5;++i)
    {
        for(int j=0;j<10;++j)
        {
            max=max>arr[j][i]?max:arr[j][i];
        }
        printf("%d ",max);
        max=0;
    }
    printf("\n");
   for(int i=0;i<5;++i)
    {
        for(int j=0;j<10;++j)
        {
            min=min<arr[j][i]?min:arr[j][i];
        }
        printf("%d ",min);
        min=100;
    }
}
int function_4()
{
    int arr[3][4]={0},arr2[4][3]={0};
    srand(time(0));

    for(int i=0;i<3;++i)
    {
        for(int j=0;j<4;++j)
        {
            arr[i][j]=rand()%101;
            arr2[j][i]=arr[i][j];
        }
    }
}
int function_5()
{
    int arr1[3][4],arr2[3][4],arr3[3][4];
    srand(time(0));

    for(int i=0;i<3;++i)
    {
        for(int j=0;j<4;++j)
        {
            arr1[i][j]=rand()%101;
            arr2[i][j]=rand()%101;
            arr3[i][j]=arr1[i][j]+arr2[i][j];
            arr3;
        }
    }
}
int function_6()
{
    srand(time(0));
    int arr1[10][10]={0};
    int arr2[10][10]={0};
    for(int i=0;i<10;++i)
    {
        for(int j=0;j<10;++j)
        {
            arr1[i][j]=rand()%256;
        }
    }

    for(int i=0;i<10;++i)
    {
        for(int j=0;j<10;++j)
        {
            if(i==0||i==9||j==0||j==9){arr2[i][j]=arr1[i][j];}
            else arr2[i][j]=(arr1[i][j]+arr1[i+1][j]+arr1[i][j-1]+arr1[i][j+1]+arr1[i-1][j])/5;
        }
    }
    for(int i=0;i<10;++i)
    {
        for(int j=0;j<10;++j)
        {
            printf("%-5d ",arr1[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    for(int i=0;i<10;++i)
    {
        for(int j=0;j<10;++j)
        {
            printf("%-5d ",arr2[i][j]);
        }
        printf("\n");
    }

}
int function_7()
{
    int arr[3][3]={0};
    int j=1,r=1;
    for(int i=1;i<=9;++i)
    {
        if(j);
    }
}
int main()
{
    function_6();
}