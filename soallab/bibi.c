#include <stdio.h>

int main()
{
    int H, M, N, O, P, Q, R, S, T, U;
    int a, b, c, d, e, f, g, h, i, j;
    char math[11], math2[11], comp[11], comp2[11], chara[11];
    scanf("%s %d:%d-%d:%d", &math, &H, &a, &M, &b);
    getchar();
    scanf("%s %d:%d-%d:%d", &math2, &N, &c, &O, &d);
    getchar();
    scanf("%s %d:%d-%d:%d", &comp, &P, &e, &Q, &f);
    getchar();
    scanf("%s %d:%d-%d:%d", &comp2, &R, &g, &S, &h);
    getchar();
    scanf("%s %d:%d-%d:%d", &chara, &T, &i, &U, &j);
    getchar();
    printf("%s %02d:%02d-%02d:%02d\n", math, H - 1, a, M - 1, b);
    printf("%s %02d:%02d-%02d:%02d\n", math2, N - 1, c, O - 1, d);
    printf("%s %02d:%02d-%02d:%02d\n", comp, P - 1, e,  Q - 1, f);
    printf("%s %02d:%02d-%02d:%02d\n", comp2, R - 1, g, S - 1, h);
    printf("%s %02d:%02d-%02d:%02d\n", chara, T - 1, i, U - 1, j);

    return 0;
}