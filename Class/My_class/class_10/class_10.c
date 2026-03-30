#include<stdio.h>
void method1(int x)
{
    x=100;
};
void method2(int *x)
{
    *x=100;
}
void method3(int *x)
{
    x=(int *)100;
}
int *method4(int *x,int *y)
{
    if(*x>*y)return x;
    else return y;
}
int function()
{
        int *p;
    int arr[10]={1,2,3};

    p=arr;
    printf("%d\n",p[1]);//*(p+1) *(arr+1) arr[1]

    int arr2[3][4]={1,2,3,4,5,6,7};
    arr2[1][1];//int 
    &arr2[1][1];//int*
    arr2[1];//int *
    arr2[1]+1;//4

    printf("%d\n",&arr2[0][0]);//arr2[0] *arr2[0] arr2[0] arr2[0]+1 *arr[0]+1 *(arr2[0]+1) arr2  &arr2[0] arr2+1 *arr2+1 *(arr2+1)+1 *(*(arr2+1)+1)
    printf("%d\n",arr2 );


    int x=20;
    
    p=&x;
    *p=20;
    p;//int *
    *p;//int 
    &p;//int **

    int y=10;
    method1(y);
    printf("%d\n",y);
    method3(&y);
    printf("%d\n",y);
    method2(&y);
    printf("%d\n",y);

    int *array1[5];
    int array2[5];
    array1[0]=&array2[0];
    int (*array3)[4];//=int[4] *array3
}
int main()
{
    // printf("%#x\n",main);
    // int x;
    // x=main;
    // printf("%d\n",x);
    // int (*i)();
    // i=main;
    // printf("%d\n",i);
    // (*i)(x);//=method1(x)

    int *p;
    p=(int *)malloc(40);
    p[0]=0;

    char *p1;
    p1=p;
    p1[0]='a';
    printf("%c",p[0]);

}