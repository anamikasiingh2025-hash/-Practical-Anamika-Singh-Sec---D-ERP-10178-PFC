#include <stdio.h>

int main()
{
    int r, c, i, j, a[10][10], max, min;
    scanf("%d%d", &r, &c);

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            scanf("%d", &a[i][j]);

    max = min = a[0][0];

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
        {
            if(a[i][j] > max)
                max = a[i][j];
            if(a[i][j] < min)
                min = a[i][j];
        }

    printf("%d %d", max, min);
    return 0;
}
//output-(input_3 3 5 7 2 9 1 4 6 8 3)(output_9 1)
//Name-Anamika Singh
//ERP-10178