#include <stdio.h>

int main() {
    int start, end, num, temp, rem, i, fact, sum;
    printf("Enter start and end: ");
    scanf("%d %d", &start, &end);
    for (num = start; num <= end; num++) {
        temp = num; sum = 0;
        while (temp != 0) {
            rem = temp % 10;
            fact = 1;
            for (i = 1; i <= rem; i++) fact *= i;
            sum += fact;
            temp /= 10;
        }
        if (sum == num) printf("%d ", num);
    }
    printf("\n");
    return 0;
}
