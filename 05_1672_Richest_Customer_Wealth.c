#include <stdio.h>

int maximumWealth(int accounts[][3], int accountsSize, int cols) {
    int maxWealth = 0;
    for (int i = 0; i < accountsSize; i++) {
        int sum = 0;
        for (int j = 0; j < cols; j++) sum += accounts[i][j];
        if (sum > maxWealth) maxWealth = sum;
    }
    return maxWealth;
}

int main() {
    int accounts[2][3] = {{1, 2, 3}, {3, 2, 1}};
    printf("%d\n", maximumWealth(accounts, 2, 3));
    return 0;
}
