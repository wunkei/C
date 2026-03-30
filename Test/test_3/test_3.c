#include<stdio.h>
int main()
{
    char c;
    scanf("%c",&c);
    printf("%c",c);
}
int main() {
    char arr[100]={0};
    int i;
    for(int i=0;arr[i-1]!='\n';++i)
    {
        scanf("%c",&arr[i]);
    if(arr[i]==' ')
    arr[i]=1;
    }
    int a=0;
    for(int j=0;j<i;++j)
    {
        if(arr[j]==1){a+=1;
        if(arr[j-1]==1)a-=1;}
    }
    printf("%d",a+1);
}
int main() {

    int n,a,b,c,d;
    scanf("%d%d/%d%d/%d",&n,&a,&b,&c,&d);

    for (int i=0;i<n-1;++i)
    {
        a=a*d+b*c;
        b=b*d;if(i+1!=n-1)scanf("%d/%d",&c,&d);
    }int e=b,f=a;
 while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    if(a==e)printf("%d",f);
    else printf("%d/%d",f/a,e/a);
}
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);

    if(n%2==0) printf("error");
    else {for(int i=0;i<(n+1)/2;++i)
            {
                for(int j=0;j<(n-(2*i+1))/2;++j)
                {
                    printf(" ");
                }
                for(int j=0;j<2*i+1;++j)
                {
                    printf("*");
                }
            }
         for(int i=0;i<(n-1)/2;++i)
         {
            for (int j=0;j<i+1;++j)
            {
                printf(" ");
            }
            for(int j=0;j<n-2*(i+1);++j)
                {
                    printf("*");
                }
         }}

}