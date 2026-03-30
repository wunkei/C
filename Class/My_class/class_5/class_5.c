#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>
// Fisher-Yates 洗牌算法
void shuffle(int *array, int n) {
    for (int i = n - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        int temp = array[i];
        array[i] = array[j];
        array[j] = temp;
    }
}

int function_1()
{
    int max=0,min=100,score=0,sum=0,arr[4];
    double average=0.0,a=0.0;
    for(int i=0;i<4;++i)
    {
        scanf("%d",&score);
        arr[i]=score;
        if(max<score) max=score;
        if(min>score) min=score;
        sum+=score;
    }
    average=sum/4.0;
    for(int i=0;i<4;++i)
    {
        a+=pow(arr[i]-average,2);
    }
    a/=4.0;
    double b=sqrt(a);
    printf("b=%.2f",b);
    printf("max=%d\nmin=%d\naverage=%.2f\n",max,min,average);
    return 0;
}
int function_2() {
    int score[10];

    srand(time(0));

    for (int i = 0; i < 10; ++i) {
        score[i] = rand() % 100 + 1;
        printf("%d ", score[i]);
    }
    printf("\n");

    // 打乱数组
    shuffle(score, 10);

    // 打印打乱后的数组
    printf("Shuffled array: ");
    for (int i = 0; i < 10; ++i) {
        printf("%d ", score[i]);
    }
    printf("\n");

    return 0;
}
int function_3()
{
    int score[10]={0};
    printf("%d",score[2]);
    return 0;
}
int function_4()
{
    int arr[20]={1,1};

    printf("%d %d ",arr[0],arr[1]);

    for(int i=2;i<10;++i)
    {
        arr[i]=arr[i-1]+arr[i-2];
        printf("%d ",arr[i]);
    }
    return 0;
}
int function_5()
{
    int arr_1[10]={0},arr_2[10]={0},arr_3[10]={0};
    srand(time(0));
    for(int i=0;i<10;++i)
    {
        arr_1[i]=rand()%101;
        arr_2[i]=rand()%101;
        arr_3[i]=rand()%101;
    }
    for(int i=0;i<10;++i)
    {
        printf("%.2f",arr_1[i]/3+arr_2[i]/3+arr_3[i]/3);
    }
    int arr_4[30];
    for(int i=0;i<10;++i)
    {
        arr_4[i]=rand()%101;
    }
    for(int i=0;i<30;i+=3)
    {
        printf("%.2f",arr_4[i]/3+arr_4[i+1]/3+arr_4[i+2]/3);
    }
    
}
int function_6()
{
    srand(time(0));
    int arr[10],n=0;
    for(int i=0;i<10;++i)
    {
        arr[i]=rand()%41;
        if( arr[i]%2!=0)++arr[i];
    }
    while(arr[0]!=arr[1]||arr[2]!=arr[1]||arr[2]!=arr[3]||arr[3]!=arr[4]||arr[4]!=arr[5]||arr[5]!=arr[6]||arr[6]!=arr[7]||arr[7]!=arr[8]||arr[8]!=arr[9]&&n<1000)
    {
        
        for(int i=0;i<10;++i)
    {
        if( arr[i]%2!=0)++arr[i];
        if (i==9)arr[0]+=(arr[9]/2);
        if(i!=9) arr[i+1]+=(arr[i]/2);
        
    }
    ++n;
    }
    
    printf("%d",n);
}
int function_7()
{
    char arr[54];
    for(int i=0;i<54;++i)
    {
        arr[i]=i+1;
        while(i<52)
        {if(arr[i]%4==1)printf("黑桃%d",arr[i]/4+1);
        if(arr[i]%4==1)printf("黑桃%d",arr[i]/4+1);
        if(arr[i]%4==1)printf("黑桃%d",arr[i]/4+1);
        if(arr[i]%4==1)printf("黑桃%d",arr[i]/4+1);}
    }
}
int main()
{
    function_6();
    return 0;
}