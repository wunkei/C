#include<stdio.h>
#include<math.h>
int function_1()
{
    int a=10;
    for (int i = 0 ; i < 10; ++i)
    {
        if(i==4)continue;
        printf("%d\n",i);
        if(i==5)break;
    } 
}
int function_2_1()
{
    for(int i=1;i<=1000;++i)
    {
    if(0==i%3&&0==i%5&&0==i%7)
    printf("%d\n",i);
    if(i/(3*5*7)==2)break;
    }
}
int function_2_2()
{
    for(int i=3*5*7;i<=1000;i+=3*5*7)
    {
        printf("%d\n",i);
        if(i/(3*5*7)==2)break;
    }
}
int function_2_3()
{
    int count=1;
    while(3*5*7*count<=1000)
    {
        printf("%d\n",3*5*7*count);
        if(2==count)break;
        ++count;
    }
}
int function_3()
{
    int n=0,count=0,max=0;
    scanf("%d\n",&n);
    for(int i=1;i<=n;++i)
    {
        printf("please enter %dth number:",n);
        scanf("%d",&count);
        max=max>=count?max:count;
        if(i==n)printf("%d",max);
    }
}
int function_4()
{
    int h,m,s;
    scanf("%d:%d:%d",&h,&m,&s);
    printf("the secend is:%d",60*60*h+60*m+s);
}
int function_5()
{
    int n=0;
    scanf("%d",&n);
    if(n>9)
    {
        if(n>99)
        {
        if(n>999)
        {
            if(n>9999)
            {
                if(n>9999)
                {
                    if(n>99999)
                    {if(n>999999)
                    printf("7");}
                    else printf("6");
                }else printf("5");
            }else printf("4");
        }else printf("3");

        }else printf("2");
        
    }else printf("1");
}
int function_5_2()
{
    int b=0;
    int p=1;
    int n=0;
    int i=10;
    scanf("%d",&n);
    while(n/i!=0)

    {
        i*=10;
        p+=1;
    }
    printf("%d",p);
    b=log10(n);
    printf("%d",b+1);
}
int function_6()
{
    int j=10,n=0;
    scanf("%d",&n);
    int y=n;
    while(n/j!=0)
    {int t,x=10;
        t=y%x;
        if(y/10<10){printf("%d",y);}
        y/=10;
        printf("%d",t);
        
        j*=10;
    }
}
// int main()
// {
//     function_7();
// }
// monday
// tuesday
// wednesday
// thursdat
// friday
// saturday
// sunday
int  function_7()
{
    int n;
    scanf("%d",&n);
    switch(n)
    {case 1:printf("Monday");break;
    case 2:printf("Tuesday");break;
    case 3:printf("Wednesday");break;
    case 4:printf("Thursdat");break;
    case 5:printf("Fridayy");break;
    case 6:printf("Saturday");break;
    case 7:printf("Sundayy");break;
    default :printf("Input Error");
}
}
// int main()
// {
//     int a,b,c,d;
//     scanf("%d %d %d %d",&a,&b,&c,&d);
//     if(a<0)a=(-1)*a;
//     if(b<0)b=(-1)*b;
//     if(c<0)c=(-1)*c;
//     if(d<0)d=(-1)*d;
//     printf("%d",a+b+c+d);
// }
// int main()
// {int h;
// scanf("%d",&h);
//     for(int i=1;i<=h;++i)
//     {int b=0;
//     int p=1;
//     int n=0;
//     int i=10;
//     scanf("%d",&n);
//     while(n/i!=0)

//     {
//         i*=10;
//         p+=1;
//     }
//     printf("%d\n",p);}
// }
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;++i)
    {
        int h;
        getchar();
        scanf("%c",&h);
        if(h>='a'&&h<='z')printf("%c\n",h-32);
        else if(h>='A'&&h<='Z')printf("%c\n",h+32);
        else printf("error\n");


    }
}