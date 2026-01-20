#include <stdio.h>

#include "funcs.h"
int stats(int nums[], int n) {
    printf("Nums add up to %d, and the average is %f\n", sum_all(nums, n), avg(nums, n));
    return 0;
}