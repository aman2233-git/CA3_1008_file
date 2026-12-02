#include <stdio.h>
#include <stdlib.h>

int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(2 * numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i++) {
        ans[i] = nums[i];
        ans[i + numsSize] = nums[i];
    }
    *returnSize = 2 * numsSize;
    return ans;
}

int main() {
    int nums[] = {1, 2, 1};
    int size;
    int* ans = getConcatenation(nums, 3, &size);
    for (int i = 0; i < size; i++) printf("%d ", ans[i]);
    return 0;
}