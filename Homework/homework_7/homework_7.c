#include<stdio.h>
int main()
{
    char cen[1000][1000]={'a'};

    for (int i=0;;++i)
    {
        int j=0;
        do{
            scanf("%c",&cen[i][j]);
            ++j;
        }
        while((cen[i][j-1]>='a'&&cen[i][j-1]<='z')||(cen[i][j-1]>='A'&&cen[i][j-1]<='Z'));

        if(1==j)printf("%c",cen[i][j-1]);
        else {
        for(int k=j-2;k>(-1);--k)
        {
            printf("%c",cen[i][k]);
        }
        printf("%c",cen[i][j-1]);
        }
        if(cen[i][j-1]=='\n')break;
    }
}
int reverse_f()
{
    int j=1;
    char cen[1000][1000]={'a'};
    for(int i=1;cen[i-1][j-1]!='\n';++i)
    {
        for(j=1;cen[i-1][j-1]>='a'&&cen[i][j-1]<='z'&&cen[i][j-1]>='A'&&cen[i][j-1]<='Z';++j)
        {
            scanf("%c",&cen[i-1][j-1]);
        }

        if(1==j)printf("%c",cen[i][j-1]);
        else {for(int k=j-2;k>(-1);--k)
        {
            printf("%c",cen[i][k]);
        }printf("%c",cen[i][j-1]);
        }
    }
    


}


int score()
{
    struct score
    {
        char name[1000];
        int chinese[1000];
        int math[1000];
        int english[1000];
    };

    struct score score_1;
    int n;
    scanf("%d",&n);

    for (int i=0;i<n;++i)
    {
        getchar();
        scanf("%c %d %d %d",&score_1.name[i],&score_1.chinese[i],&score_1.math[i],&score_1.english[i]);
    }

    for(int i=0;i<n;++i)
    {
        for(int j=i+1;j<n;++j)
        {
            if(score_1.chinese[i]-score_1.chinese[j]>=(-5)&&score_1.chinese[i]-score_1.chinese[j]<=5&&score_1.english[i]-score_1.english[j]>=(-5)&&score_1.english[i]-score_1.english[j]<=5&&score_1.math[i]-score_1.math[j]>=(-5)&&score_1.math[i]-score_1.math[j]<=5&&(score_1.chinese[i]+score_1.english[i]+score_1.math[i])-(score_1.chinese[j]+score_1.english[j]+score_1.math[j])>=(-10)&&(score_1.chinese[i]+score_1.english[i]+score_1.math[i])-(score_1.chinese[j]+score_1.english[j]+score_1.math[j])<=10)
            printf("%c %c\n",score_1.name[i],score_1.name[j]);
        }
    }
}



int i=1;
int hanoi(int n,char a,char b,char c)
{
    
    if(1==n){printf("Step%d: Move Disk1 from %c to %c\n",i,a,c);++i;}

    else {
        hanoi(n-1,a,c,b);
            printf("Step%d: Move Disk%d from %c to %c\n",i,n,a,c);
        ++i;
        hanoi(n-1,b,a,c);
    }
}
int honoipro()
{
    int num;
    scanf("%d",&num);

    hanoi(num,'A','B','C');
}



int function_4()
{
    int n,k;
    scanf("%d",&n);

    for(int i=0;i<n;++i)
    {
        int k;
        int num_1[15]={0,1,0},num_2[15]={0};
        scanf("%d",&k);

        for(int j=1;j<=k;++j)
        {

            
            for(int h=1;h<=j;++h)
            {
                num_2[h]=num_1[h-1]+num_1[h];
            }
            for(int h=1;h<=j;++h)
            {
                printf("%d ",num_2[h]);
            }
            printf("\n");
            for(int h=0;h<15;++h)
            {
                num_1[h]=num_2[h];
            }
        }
    }

}
int function_3()
{
    int cen[1000],space[1000]={-1};
    int j=1,i=0;

    while(1)
    {
        scanf("%c",&cen[i]);
        if(cen[i]==' '){space[j]=i;++j;}
        if(cen[i]=='\n'){space[j]=i;break;}

        ++i;
    }
        for(int h=0;h<j;++h)
        {
            for (int k=space[h+1]-1;k>space[h];--k)
            {
                printf("%c",cen[k]);
            }
                if(h!=j-1)printf(" ");
        }


}
int function_2()
{int num[10];
int a=0;

    for(int i = 0;i<10;++i)
    {
        scanf("%d",&num[i]);
    }
    if(num[0]==0)
    {
        for(int i=1;i<10;++i)
        {
            for (int j=0;j<num[i];++j)
            {
                printf("%d",i);
            }
        }
    }
    if(num[0]!=0){
        for(int i=1;i<10;++i)
        {
            if(num[i]!=0){
                a=i;
                num[i]-=1;
                break;
            }
        }
        printf("%d",a);
         for(int i=0;i<10;++i)
        {
            for (int j=0;j<num[i];++j)
            {
                printf("%d",i);
            }
        }

    }

}
int function_1()
{
    int num[10];

    for(int i = 0;i<10;++i)
    {
        scanf("%d",&num[i]);
    }

    for(int i=0;i<10;++i)
    {
        for(int j=i+1;j<10;++j)
        {
            int com=num[i];
            if(num[i]>num[j]){num[i]=num[j];num[j]=com;}
        }
    }
    if(num[0]==0){
    for(int i=0;i<10;++i)
    {
        if(num[i]!=0)
        {
            num[0]=num[i];
            num[i]=0;
            break;
        }
    }}
    for(int i=0;i<10;++i)
    {
        printf("%d",num[i]);
    }
}