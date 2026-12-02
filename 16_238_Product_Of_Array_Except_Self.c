#include <stdio.h>
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    ans[0] = 1;
    for (int i = 1; i < numsSize; i++) ans[i] = ans[i-1] * nums[i-1];
    int suffix = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] *= suffix;
        suffix *= nums[i];
    }
    *returnSize = numsSize;
    return ans;
}

int main() {
    int nums[] = {1, 2, 3, 4};
    int size;
    int* ans = productExceptSelf(nums, 4, &size);
    for (int i = 0; i < size; i++) printf("%d ", ans[i]);
    return 0;
}