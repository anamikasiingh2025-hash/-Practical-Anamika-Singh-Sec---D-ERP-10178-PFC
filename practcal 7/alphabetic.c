#include <stdio.h>
int main() {
    //Name - Anamika
    //ERP-10178
    int i, j;
    for(i = 0; i < 4; i++) {
        for(j = 0; j <= i; j++)
            printf("%c", 'A' + j);
        printf("\n");
    }
    return 0;
}
//Output-
//A
//AB
//ABC
//ABCD