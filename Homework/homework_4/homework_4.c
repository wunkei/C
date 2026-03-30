#include<stdio.h>
#include <stdbool.h>

#define MAX 416038
int function_1()
{
    
    int n;
    scanf("%d",&n);

    for(int i=0;i<n;++i)
    {
        int num,a,b,c;

        scanf("%d",&num);
        if(0<=num&&num<=300)
       { a=num/5;
         b=num/25;
         c=num/125;
         a=a+b+c;
        printf("%d\n",a);}

    }
}
#include<stdio.h>
int function_2()
{
    int arr[1000]={2},k=1;
    for(int i=3;i<1000;++i)
    {
        int m=0;
        for(int n=2;n<i;++n)
        {
            if(i%n==0)m+=1;
        }
        if (m==0)
        {arr[k]=i;k+=1;}
    }

    int n;
    scanf("%d",&n);
    for(int i=0;i<n;++i)
    {
        int m;
        scanf("%d",&m);
        if(2<=m&&m<=10000)
        {for(int t=0;arr[t]<=m;++t)
        {
            while(m%arr[t]==0&&m!=1)
            {
                printf("%d",arr[t]);
                m/=arr[t];
                if(m!=1)printf("*");
            }
        }
        printf("\n");
        }
    }
}
void generatePrimes(int *arr, int *k) {
    bool isPrime[MAX];
    for (int i = 0; i < MAX; ++i) {
        isPrime[i] = true;
    }
    isPrime[0] = isPrime[1] = false;

    for (int i = 2; i * i < MAX; ++i) {
        if (isPrime[i]) {
            for (int j = i * i; j < MAX; j += i) {
                isPrime[j] = false;
            }
        }
    }

    *k = 0;
    for (int i = 2; i < MAX; ++i) {
        if (isPrime[i]) {
            arr[(*k)++] = i;
        }
    }
}
int function_2_2()
{
    int arr[MAX];
    int k;
    generatePrimes(arr, &k);
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;++i)
    {
        int m;
        scanf("%d",&m);
        if(2<=m&&m<=10000)
        {for(int t=0;arr[t]<=m;++t)
        {
            while(m%arr[t]==0&&m!=1)
            {
                printf("%d",arr[t]);
                m/=arr[t];
                if(m!=1)printf("*");
            }
        }
        printf("\n");
        }
    }
}
int function_3()
{
    int arr_1[10],arr_2[10];
    int n,m,max_1,max_2,min_1,min_2,MAX_2;

    scanf("%d",&n);
    for(int i=0;i<n;++i)
    {
        scanf("%d",&arr_1[i]);
        if(i==0)max_1=min_1=arr_1[0];
        else{
            max_1=max_1>arr_1[i]?max_1:arr_1[i];
            min_1=min_1<arr_1[i]?min_1:arr_1[i];
        }
    }

    scanf("%d",&m);
    for(int i=0;i<m;++i)
    {
        scanf("%d",&arr_2[i]);
        if(i==0)max_2=min_2=arr_2[0];
        else{
            max_2=max_2>arr_2[i]?max_2:arr_2[i];
            min_2=min_2<arr_2[i]?min_2:arr_2[i];
        }
    }
    MAX_2=((max_1-min_2)>=0?(max_1-min_2):-1*(max_1-min_2))>((max_2-min_1)>=0?(max_2-min_1):-1*(max_2-min_1))?((max_1-min_2)>=0?(max_1-min_2):-1*(max_1-min_2)):((max_2-min_1)>=0?(max_2-min_1):-1*(max_2-min_1));
    printf("%d",MAX_2);
}
int function_4()
{
    int arr[30];
    int n,num=1,m;
    scanf("%d",&n);
    for(int i=0;i<n;++i)
    {
        scanf("%d",&arr[i]);
    }
    for(int i=1;i<n;++i)
    {
        m=0;
        for(int t=0;t<i;++t)
        {
            if(arr[i]==arr[t])m+=1;
        }
        if(m==0)num+=1;
    }
    printf("%d",num);
}
#include<stdio.h>
int main()
{
    char h[79]={0};
    for(int i=-1;h[i]!='.';++i)
    {
        scanf("%c",&h[i+1]);
        if(h[i+1]>='A'&&h[i+1]<='Z')
           h[i+1]='A'+'Z'-h[i+1];
           printf("%c",h[i+1]);
    }
    printf("\n");
}
// for(int i=-1;h[i]!='.';++i)
    // {
    //     printf("%c",h[i+1]);
    // }