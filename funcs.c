int sum_all(int nums[], int len) {
    int sum; //Declare variables before initialization, due to hoisting
    int i;
    sum = 0;
    for (i=0; i<len; i++) {
        sum += nums[i];
    }
    return sum;
}

double avg(int nums[], int len) {
    double result;
    result = (double) sum_all(nums, len) / (double) len;
    return result;
}
