
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c); 
        printf("%d.", a / b);  
        int remainder = a % b;
        for (int j = 0; j < c; j++) {
            remainder *= 10;
            printf("%d", remainder / b);
            remainder %= b;
        }
        printf("\n"); 
    }

    return 0;
}