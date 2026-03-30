#include <stdio.h>
#define M 5
#define N 5

int maze[M][N] = {
    {1, 1, 0, 0, 0},
    {0, 1, 1, 1, 0},
    {0, 0, 0, 1, 0},
    {1, 1, 1, 1, 1},
    {0, 0, 0, 0, 1}
};

typedef struct {
    int x, y;
} PosType;

typedef struct {
    PosType data[100];
    int top;
} SqStack;

void InitStack(SqStack *S) { S->top = -1; }
void Push(SqStack *S, PosType p) { S->data[++S->top] = p; }
int Pop(SqStack *S, PosType *p) {
    if (S->top == -1) return 0;
    *p = S->data[S->top--];
    return 1;
}
int StackEmpty(SqStack S) { return S.top == -1; }

int Pass(int x, int y) {
    return x >= 0 && x < M && y >= 0 && y < N && maze[x][y] == 1;
}

void FootPrint(int x, int y) { maze[x][y] = 2; }
void MarkDead(int x, int y) { maze[x][y] = -1; }

int MazePath(int startx, int starty, int endx, int endy) {
    SqStack S;
    InitStack(&S);
    PosType cur = {startx, starty};
    Push(&S, cur);
    FootPrint(startx, starty);

    int dir[4][2] = {{0,1},{1,0},{0,-1},{-1,0}}; // 右、下、左、上
    while (!StackEmpty(S)) {
        cur = S.data[S.top];
        if (cur.x == endx && cur.y == endy)
            return 1;
        int moved = 0;
        for (int i = 0; i < 4; i++) {
            int nx = cur.x + dir[i][0];
            int ny = cur.y + dir[i][1];
            if (Pass(nx, ny)) {
                FootPrint(nx, ny);
                PosType next = {nx, ny};
                Push(&S, next);
                moved = 1;
                break;
            }
        }
        if (!moved) {
            MarkDead(cur.x, cur.y);
            Pop(&S, &cur);
        }
    }
    return 0;
}

int main() {
    if (MazePath(0, 0, 4, 4))
        printf("找到通路\n");
    else
        printf("无路可走\n");
    return 0;
}
