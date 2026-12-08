#include <stdio.h>
#include <math.h>

int main() {
    int start, end, i, temp, rem, digits;
    double sum;
    printf("Enter start and end: ");
    scanf("%d %d", &start, &end);
    for (i = start; i <= end; i++) {
        temp = i; digits = 0; sum = 0;
        while (temp != 0) { digits++; temp /= 10; }
        temp = i;
        while (temp != 0) {
            rem = temp % 10;
            sum += pow(rem, digits);
            temp /= 10;
        }
        if ((int)sum == i) printf("%d ", i);
    }
    printf("\n");
    return 0;
}
