#include<stdio.h>
int function_1()
{
    int i,n,t;
    n=1;
    i=5;
    t=6;
    scanf("%d%d%d",&n,&i,&t);
    printf("%d\n%d\n%d",n,i,t);
}
int function_2()
{
    int m,h;
    int n;

    scanf("%f%d%f",&n,&m,&h);
    printf("%f %d %f",n,m,h);
}
#include <stdio.h>

int countTrailingZeros(int n) {
    int count = 0;
    while (n >= 5) {
        n /= 5;
        count += n;
    }
    return count;
}

int main() {
    int k;
    scanf("%d", &k);

    for (int i = 0; i < k; ++i) {
        int n;
        scanf("%d", &n);
        if (0 <= n && n <= 300) {
            int result = countTrailingZeros(n);
            printf("%d\n", result);
        }
    }

    return 0;
}