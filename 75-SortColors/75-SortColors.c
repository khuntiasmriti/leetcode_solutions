// Last updated: 12/1/2026, 2:44:24 PM
void sortColors(int* nums, int numsSize) {
    int i, j, k;
    for (i = 0; i < numsSize - 1; i++) {
        for (j = 0; j < numsSize - 1 - i; j++) {
            if (nums[j] > nums[j + 1]) {
                k = nums[j];
                nums[j] = nums[j + 1];
                nums[j + 1] = k;
            }
        }
    }
}