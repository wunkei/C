#include<stdio.h>
// int function_1()
// {

//     int x;
//     printf("%d",x);
//     x=1;
//     int y=2;
//     int sum=x+y;
//     printf("sum=%d\n",sum);
//     sum=x+++y;
//     printf("sum=%d\n",sum);
//     sum=x+y++;
//     printf("sum=%d\n",sum);
//     sum=x+ ++y;
//     printf("sum=%d\n",sum);
// }
int function_2()
{
    int n;
    int x=1;
    int y;
    scanf("%d", &n);
    for (; n >= x; ++x)
    {
        y = 0;
        for (; y < x; y++)
        {
            printf("*");
        }
        printf("\n");
    }
    for (; x > 2; --x)
    {
        y = 0;
        for (; y < (x - 2); y++)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
int function_3()
{
    int n;
    int i = 0;
    scanf("%d", &n);
    for (int x = 1; x <= n; ++x)
    {
        for (int y = n - x; y > 0; --y)
        {
            printf(" ");
        }
        for (int z = 1; z <= (2 * x - 1); ++z)
        {
            printf("*");
        }
        printf("\n");
    }
    n = n - 1;
    for (int t = n; t >= 0; --t)
    {
        for (i = (n - t); i >= 0; --i)
        {
            printf(" ");
        }
        for (int z = 1; z <= (2 * t - 1); ++z)
        {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
int main()
{
    int choice;
    printf("1,全三角\n2,棱形\nplease scanf your number:\n");
    choice = -1;
    // if(choice==1)function_2();
    // else if(choice==2)function_3();
    while (choice != 0)
    {
        scanf("%d", &choice);
        switch (choice) {
        case 1:function_2(); break;
        case 2:function_3(); break;
        case 0:break;
        }
    }
    return 0;
}