#include <stdio.h>
//Name-Anamika
//ERP-10178
void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
int main() {
    int x, y;
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("%d %d", x, y);
    return 0;
}
//output-(input_5 9)(output_9 5)