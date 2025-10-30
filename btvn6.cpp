#include <stdio.h>
int main(){
    int n, temp, reversed = 0, digit;
    printf("Enter an integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Invalid number.");
        return 1;
    }
    temp = n;
    while (temp > 0) {
        digit = temp % 10;
        reversed = reversed * 10 + digit;
        temp /= 10;
    }
    printf("The reverse of %d is: %d\n", n, reversed);
    return 0;
}
