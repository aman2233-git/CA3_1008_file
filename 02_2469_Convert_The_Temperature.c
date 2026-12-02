#include <stdio.h>
#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* ans = (double*)malloc(2 * sizeof(double));
    ans[0] = celsius + 273.15;
    ans[1] = celsius * 1.80 + 32.00;
    *returnSize = 2;
    return ans;
}

int main() {
    int size;
    double* ans = convertTemperature(36.50, &size);
    printf("Kelvin: %.2f\nFahrenheit: %.2f\n", ans[0], ans[1]);
    return 0;
}