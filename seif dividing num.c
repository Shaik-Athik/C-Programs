/*A self-dividing number is a number that is divisible by every digit it contains.
For example, 128 is a self-dividing number because 128 % 1 == 0, 128 % 2 == 0, and 128 % 8 == 0.
Also, a self-dividing number is not allowed to contain the digit zero.
Given a lower and upper number bound, output a list of every possible self dividing number, including the bounds if possible.
*/
#include <stdio.h>

int main() {
    int A, B, num;
    scanf("%d %d", &A, &B);

    for (num = A; num <= B; num++) {
        int temp = num;
        int flag = 1;

        while (temp > 0) {
            int digit = temp % 10;

            if (digit == 0 || num % digit != 0) {
                flag = 0;
                break;
            }
            temp /= 10;
        }

        if (flag == 1) {
            printf("%d ", num);
        }
    }

    return 0;
}

