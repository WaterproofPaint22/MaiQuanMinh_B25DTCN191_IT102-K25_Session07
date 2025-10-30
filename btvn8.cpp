#include <stdio.h>
int main(){
	long temp, n;
    int x, digit, count = 0;
    printf("Enter an integer n: ");
    scanf("%d", &n);
    printf("Enter a digit x from 0 to 9: ");
    scanf("%d", &x);
    if (n < 0 || x < 0 || x > 9) {
        printf("Invalid number.");
        return 1;
    }
    temp = n;
    if (temp == 0 && x == 0) {
        count = 1;
    } else {
        while (temp > 0) {
            digit = temp % 10;
            if (digit == x)
                count++;
            temp /= 10;
        }
    }
    printf("The digit %d appears %d time(s) in the number %d.", x, count, n);
    return 0;
}
