#include <stdio.h>

void tower_of_hanoi(int disks, char source, char auxiliary, char destination) {
    if (disks == 0) {
        return;
    }

    tower_of_hanoi(disks - 1, source, destination, auxiliary);
    printf("Move disk %d from %c to %c\n", disks, source, destination);
    tower_of_hanoi(disks - 1, auxiliary, source, destination);
}

int main(void) {
    int disks;

    printf("Enter number of disks (1-15): ");
    if (scanf("%d", &disks) != 1 || disks < 1 || disks > 15) {
        fprintf(stderr, "Enter a number of disks from 1 to 15.\n");
        return 1;
    }

    tower_of_hanoi(disks, 'A', 'B', 'C');
    return 0;
}
