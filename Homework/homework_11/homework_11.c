#include<stdio.h>

void RE()
{
int count;
    scanf("%d",&count);
    
    for(int t=0;t<count;++t){
    int num1[1000]={0},n=0,h=0;
    scanf("%d",&n);
    for(int i=0;i<n;++i)
    {
        scanf("%d",&num1[i]);
        for(int j=i-1;j>=0&&i!=0;--j)
        {
            if(num1[j]==num1[i]){num1[j]=0;
            h+=1;}
        }

    }

    int num2[1000]={0};

    for(int i=0,k=0;k<n;++i,++k)
    {   if(num1[k]==0){i-=1;continue;}
        num2[i]=num1[k];

    }
    for(int i=0;i<n-h;++i)
    {
        for(int j=i+1;j<n-h;++j)
        {
            if(num2[i]>num2[j])
            {
                int u=num2[i];
                num2[i]=num2[j];
                num2[j]=u;
            }
        }
        printf("%d",num2[i]);
        if((i+1)==(n-h))printf("\n");
        else printf(" ");
    }}
}
void qiuyu()
{
       int num;
scanf("%d",&num);
if(num<100&&num>=1){
for(int i=0;i<num;++i){
    // int test,sum=1;

    // for(int i=1;sum%100000!=0;++i)
    // {
    //     sum=1;
    //     for(int j=1;j<=i;++j)
    //     {
    //         sum*=j;
    //     }
    //     test=i;
    // }

    int n=0,SUM=0;
    scanf("%d",&n);

    if(n<=1000000&&n>=1){

    for(int i=1;i<=n&&i<26;++i)
    {    int sum=1;

        for(int j=1;j<=i;++j)
        {
            sum=(sum*j%1000000);
        }
        SUM+=(sum%1000000);
    }

    printf("%d\n",SUM%1000000);}}}
}
void charexp()
{
        char arr[101]={'0'};
        for(int i = 0; i < 101; ++i)
    {
        scanf("%c", &arr[i]);
        //if(arr[i] == ' ') i -= 1;
        if(arr[i] == '\n') break;
    }
    for(int i=0;arr[i]!='\n'&& i < 101;++i)
        {
        if(arr[i]!='\\')
        {
            printf("%02X ",arr[i]);
        }
        else {
            switch (arr[i+1])
            {
            case 'n':printf("%02X ",'\n');++i;
                break;
            case 'r':printf("%02X ",'\r');++i;
                break;
            case 't':printf("%02X ",'\t');++i;
                break;
            case '0':printf("%02X ",'\0');++i;
                break;
            default:printf("%02X ",'\\');
                break;
            }
        
        }
        }
        printf("\n");

}
int main()
{
    int image_size=0,h=0;
    scanf("%d %d",&h,&image_size);
    if(3<=image_size&&image_size<=h&&h<=100&&image_size%2==1){
    int arr1[image_size][image_size],arr3[149][149]={0},arr2[149][149]={0};

    for(int i=((image_size-1)/2);i<((h+image_size)-2);++i)
    {
        for(int j=((image_size-1)/2);j<((h+image_size)-2);++j)
        {
            scanf("%d",&arr3[i][j]);
            if(arr3[i][j]>=256||arr3[i][j]<=(-256))return 0;
        }
    }
    for(int i=image_size-1;i>=0;--i)
    {
        for(int j=image_size-1;j>=0;--j)
        {
            scanf("%d",&arr1[i][j]);
            if(arr1[i][j]>=256||arr1[i][j]<=(-256))return 0;
        }
    }
    for(int i=((image_size-1)/2);i<((h+image_size)-2);++i)
    {
        for(int j=((image_size-1)/2);j<((h+image_size)-2);++j)
        {
            int sum=0;
            for(int u=i-(image_size/2),y1=0;u<=i+(image_size/2);++u)
            {
                int x1=0;
                for(int l=j-(image_size/2);l<=j+(image_size/2);++l)
            {
                sum+=(arr1[y1][x1]*arr3[u][l]);  
                ++x1;
            }
            ++y1;
            }
            printf("%d",sum);
            if((j+1)!=((h+image_size)-2))printf(" ");
            arr2[i][j]=sum;
        }
        printf("\n");
    }}
    return 0;
}