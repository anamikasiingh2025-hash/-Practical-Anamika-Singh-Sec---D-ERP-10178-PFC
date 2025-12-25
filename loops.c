#include <stdio.h>
//Name -Anamika
//ERP-10178
int main() {
    int a, b, i;
    scanf("%d %d", &a, &b);
    for(i = a; i <= b; i++)
        printf("%d ", i);
    return 0;
}
//output(input- 3 7 output- 3 4 5 6 7