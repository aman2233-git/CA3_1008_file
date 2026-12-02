#include <stdio.h>

int missingNumber(int* nums, int numsSize) {
    int total = numsSize * (numsSize + 1) / 2;
    int sum = 0;
    for (int i = 0; i < numsSize; i++) sum += nums[i];
    return total - sum;
}

int main() {
    int nums[] = {3, 0, 1};
    printf("%d\n", missingNumber(nums, 3));
    return 0;
}