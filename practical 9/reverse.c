#include <stdio.h>
//name-Anamika Singh
//ERp-10178
int main()
{
    int n, i, a[100];
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = n - 1; i >= 0; i--)
        printf("%d ", a[i]);

    return 0;
}
//outputt-50 40 30 20 10
//input-10 20 30 40 50
