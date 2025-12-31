#include <stdio.h>
//Name-Anamika singh
//ERP-10178
int main()
{
    int n, i, a[100], sum = 0;
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n; i++)
        if(a[i] % 2 == 0)
            sum += a[i];

    printf("%d", sum);
    return 0;
}
//input-5
//12 45 7 89 23
//output-7,87