#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    char** ans = (char**)malloc(n * sizeof(char*));
    for (int i = 1; i <= n; i++) {
        ans[i-1] = (char*)malloc(9 * sizeof(char));
        if (i % 3 == 0 && i % 5 == 0) strcpy(ans[i-1], "FizzBuzz");
        else if (i % 3 == 0) strcpy(ans[i-1], "Fizz");
        else if (i % 5 == 0) strcpy(ans[i-1], "Buzz");
        else sprintf(ans[i-1], "%d", i);
    }
    *returnSize = n;
    return ans;
}

int main() {
    int size;
    char** ans = fizzBuzz(15, &size);
    for (int i = 0; i < size; i++) printf("%s\n", ans[i]);
    return 0;
}