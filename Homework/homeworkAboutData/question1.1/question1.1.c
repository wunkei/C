#include <stdio.h>
#include <stdlib.h>

typedef struct StackNode {
    int data;
    struct StackNode *next;
} StackNode, *LinkStack;

// 初始化栈
void InitStack(LinkStack *S) {
    *S = NULL;
}

// 入栈
void Push(LinkStack *S, int x) {
    StackNode *p = (StackNode *)malloc(sizeof(StackNode));
    p->data = x;
    p->next = *S;
    *S = p;
}

// 出栈
int Pop(LinkStack *S, int *x) {
    if (*S == NULL) return 0;
    StackNode *p = *S;
    *x = p->data;
    *S = p->next;
    free(p);
    return 1;
}

// 取栈顶
int GetTop(LinkStack S, int *x) {
    if (S == NULL) return 0;
    *x = S->data;
    return 1;
}

int main() {
    LinkStack S;
    InitStack(&S);
    Push(&S, 10);
    Push(&S, 20);
    Push(&S, 30);

    int x;
    Pop(&S, &x);
    printf("出栈元素：%d\n", x);
    GetTop(S, &x);
    printf("当前栈顶：%d\n", x);
    return 0;
}
