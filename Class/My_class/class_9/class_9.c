#include<stdio.h>

int method1()
{
    int x;
    x=10;
    printf("%d\n",x);//10
    printf("%d\n",&x);

    int* p;
    p=&x;
    printf("p=%d\n",p);
    printf("%d\n",*p);
    *p=20;
    printf("%d\n",*p);
    printf("%d\n",x);//20

}
int method2()
{
    long long int *p;
    long long int y;
    p=&y;
    printf("%d\n",p);
    p+=1;
    printf("%d\n",p);
    p+=1;
    printf("%d\n",p);
    p+=1;
    printf("%d\n",p);
}
int method3(int x)
{
    x=100;
    return x;
}
int method4(int *x)
{
    *x=100;
    return *x;
}
// int method5(const int *x)
// {
//     *x=100;//只读不可改 
// }
int method5()
{
    int x=10;

    method3(x);
    printf("%d\n",x);
    method4(&x);
    printf("%d\n",x);
}
int method6()
{
    int arr[10];
    int a1,a2,a3,a4;
    for(int i=0;i<10;++i)
    {
        arr[i]=i;
    }
    int *p;
    p=&arr[0];
    printf("%d\n",*p);
    p+=1;
    printf("%d\n",*p);

    p=&arr[0];
    for(int i=0;i<10;++i)
    {
        printf("%d\n",*(p+i));
        printf("%d\n",p[i]);
    }
    int arr2[10];
    //arr2=arr//数组名地址不可变
    printf("%d",arr);//数组名就是地址
    p=arr;
}
void method7(int arr[],int n)
{
    for (int i=0;i<n;++i)
    {
        arr[i]=i;
    }
}
void method8()
{
    int arr[10]={1,2,3,4,5,6,7,8,9,0};
    method7(arr,10);
    printf("%d",arr[0]);
}
void method9()
{
    int x=10;
    int *p;//4个字节
    p=&x;
    *p=20;//x=20;
    printf("%d\n",*p);//输出4个字节代表的数
    char *p1;
    p1=(char *)&x;
    printf("%d\n",p1);
    printf("%d\n",*p1);//输出第一个字节的数
    printf("%d\n",p1+1);
    printf("%d\n",*(p1+1));//输出第二个字节的数
}
void method10()
{
    int arr[3][4]={0,1,2,3,4,5,6,7,8,9,10,11};
    printf("%d\n",&arr);
    printf("%d\n",&arr[0]);
    int (*p)[4];
    p=arr;
    //int *p
    //p=arr //错误 p和arr数据类型不同
    printf("%d\n",arr[0][1]);
    printf("%d\n",*(p+4));
    for(int i=0;i<12;++i)
    {
        printf("%d\n",p[i]);
    }
}
int method11()
{
    char *p;
    //p=10; 算错误
    p="abcdefg";//相当于先把abc存入地址 再把地址赋给p
    printf("%s\n",p);

    char arr[5]={"abcde"};
    printf("%c\n",arr[0]);
}
int main()
{
    method11();
}