#include <stdio.h>
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    int sum = 0;
    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
        ans[i] = sum;
    }
    *returnSize = numsSize;
    return ans;
}

int main() {
    int nums[] = {1, 2, 3, 4};
    int size;
    int* ans = runningSum(nums, 4, &size);
    for (int i = 0; i < size; i++) printf("%d ", ans[i]);
    return 0;
}