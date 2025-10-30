#include <stdio.h>
int main(){
    int m, n;
    printf("Input length: ");
    scanf("%d", &m);
    printf("Input width: ");
    scanf("%d", &n);
    if (m <= 0 || n <= 0) {
        printf("Invalid.");
        return 1;
    }
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}
