#include <stdio.h>

int main()
{
    int r, c, i, j, a[10][10];
    scanf("%d%d", &r, &c);

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    for(i = 0; i < r; i++)
    {
        int sum = 0;
        for(j = 0; j < c; j++)
            sum += a[i][j];
        printf("%d\n", sum);
    }

    return 0;
}
//Name-Anamika Singh
//ERP-10178
// output-(input)3 3
//1 2 3
//4 5 6
//7 8 9
//output-6
//15
//24
