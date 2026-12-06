#include <stdio.h>

void tower_of_hanoi(int n, char source, char helper, char destination) {
    if (n == 0) return;

    tower_of_hanoi(n - 1, source, destination, helper);
    printf("Move disk %d from %c to %c\n", n, source, destination);
    tower_of_hanoi(n - 1, helper, source, destination);
}

int main(void) {
    int n;
    printf("Number of disks (non-negative): ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid number of disks.\n");
        return 1;
    }

    tower_of_hanoi(n, 'A', 'B', 'C');
    return 0;
}
