// Last updated: 12/1/2026, 2:44:15 PM
#include <stdlib.h>

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    *returnSize = numsSize;

    int* ans = (int*)malloc(numsSize * sizeof(int));
    if (ans == NULL) {
        return NULL; 
    } 
    ans[0] = 1;
    for (int i = 1; i < numsSize; i++) {
        ans[i] = ans[i - 1] * nums[i - 1];
    }
    int rp = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] = ans[i] * rp;
        rp = rp * nums[i]; 
    } 
    
    return ans;
}