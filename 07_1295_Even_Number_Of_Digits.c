#include <stdio.h>

int findNumbers(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        int digits = 0, temp = nums[i];
        while (temp > 0) { digits++; temp /= 10; }
        if (digits % 2 == 0) count++;
    }
    return count;
}

int main() {
    int nums[] = {12, 345, 2, 6, 7896};
    printf("%d\n", findNumbers(nums, 5));
    return 0;
}