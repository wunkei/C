#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
int function_1()
{
    int num1,num2,max,min,a;
    scanf("%d%d",&num1,&num2);
    max=num1>num2?num1:num2;
    min=num1<num2?num1:num2;
    for(int i=1;i<=min;++i)
    {
        if(num1%i==0&&num2%i==0)
        a=i;
    }
    printf("%d",a);
}
int function_2()
{
    int num1,num2,max,min,a;
    scanf("%d%d",&num1,&num2);
    max=num1>num2?num1:num2;
    min=num1<num2?num1:num2;
    for(int i;a=min;)
    {
        max=max%min;

    }

}
// int function_3()
// {
//     double num=0,a=0,b,c,d=0;
//     scanf("%d",&num);
//     for(int i=1;num%(pow(10,i))!=num;++i)
//     {
//         a+=1;
//     }
//     if(a%2==0)
//     {b=num/pow(10,a/2);
//     c=num%pow(10,a/2);}
//     if(a%2!=0)
//     {
//         b=num/pow(10,(a+1)/2);
//         c=num%pow(10,(a-1)/2);
//         a-=1;
//     }
//     for(int i=1;i<=a/2;++i)
//     {
//         if(b/pow(10,a/2)!=c%(pow(10,i)))
//         {d+=1;}
//         b=b%(pow(10,a/2));
//         c=c/(pow(10,i));
//     }
//     if (d==0)printf("yes");
//     else printf("no");


// }
int functiom_5()
{
    int num = 0, a = 0, b=0, c=1, d = 0,e;
    scanf("%d", &num);
    e=num;

    for (int temp = num; temp > 0; temp /= 10) {
        a++;
        c=10*c;
    }
    c=c/10;
    for(int i=1;i<=a;++i)
    {
        d=num%10;
        b+=c*d;
        c=c/10;
        num=num/10;
    }
if(e==b)printf("yes\n");
else printf("no\n");
}
int function_7()
{
    int num,a,b,c;
    double d=0.1;
    scanf("%d",&num);
    b=num;
    int err[10]={0};
    for (int temp = num; temp > 0; temp /= 10) {
        a++;
    }
    for(int i=0;i<a;++i)
    {
        err[i]=b%10;
        b=b/10;

    }
    for(int i=0;i<a;--a)
    {
        d=d*10;
        c=c+err[a-1]*d;
    }
    if(c==num)printf("yes");
    else printf("no");

}
int function_8()
{
    
    char arr[55];
    int a,b;
    for(int i=1;i<=54;++i)arr[i]=i;
    // srand(time(0));
    // for(int i=1;i<=54;++i)
    // {
    //     a=arr[i];
    //     b=rand()%55;
    //     arr[i]=arr[b];
    //     arr[b]=a;
    // }

    for(int i=1;i<=52;++i)
    {
    for(int i=1;i<=52;i=i+1)
        if(arr[i]%4==1)printf("黑桃%d",(arr[i]-1)/4+1);
        if (arr[i]%4==2)printf("梅花%d",(arr[i]-1)/4+1);
        if (arr[i]%4==3)printf("红桃%d",(arr[i]-1)/4+1);
        if(arr[i]%4==0)printf("方块%d",(arr[i]-1)/4+1);
        printf("\t");
        }
    
    // for(int i=2;i<=52;i=i+3)
    //     {if(arr[i]%4==1)printf("黑桃%d",arr[i]/4+1);
    //     if(arr[i]%4==2)printf("梅花%d",arr[i]/4+1);
    //     if(arr[i]%4==3)printf("红桃%d",arr[i]/4+1);
    //     if(arr[i]%4==0)printf("方块%d",arr[i]/4+1);
    //     printf("\t");
    //     }
    
    // for(int i=3;i<=52;i=i+3)
    //     {if(arr[i]%4==1)printf("黑桃%d",arr[i]/4+1);
    //     if(arr[i]%4==2)printf("梅花%d",arr[i]/4+1);
    //     if(arr[i]%4==3)printf("红桃%d",arr[i]/4+1);
    //     if(arr[i]%4==0)printf("方块%d",arr[i]/4+1);
    //     printf("\t");
   //     }
    
}
int function_9()
{
    srand(time(0));
    int arr[10];
    for(int i=0;i<10;++i)
    {
        arr[i]=rand()%101;
    }
    for(int i=0;i<10;++i)
    {
        for(int j=i;j<10;++j)
        {
            int a=arr[i];
            int min=arr[i]<arr[j]?arr[i]:arr[j];
            int b=arr[i]<arr[j]?i:j;
            arr[i]=min;
            arr[b]=a;
        }
        printf("%d\t",arr[i]);
    }
}
int main()
{
    int arr[10],t=9;

    srand(time(0));
    for(int i=0;i<10;++i)
    {
        arr[i]=rand()%101;
    }
    for(int i=0;i<=t;--t)
    {
        for(int j=0;j<t;++j)
        {
            
            int a=arr[j]>arr[j+1]?arr[j]:arr[j+1];
            int b=arr[j]<arr[j+1]?arr[j]:arr[j+1];
            arr[j+1]=a;
            arr[j]=b;

        }
        printf("%d\t",arr[t]);
    }
    int a;
    scanf("%d",&a);
    

}