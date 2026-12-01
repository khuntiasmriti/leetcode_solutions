// Last updated: 12/1/2026, 2:44:12 PM
#include <stdlib.h>

typedef struct {
    int* ps;
} NumArray;

NumArray* numArrayCreate(int* nums, int numsSize) {
    NumArray* obj = (NumArray*)malloc(sizeof(NumArray));
    if (obj == NULL) return NULL;

    obj->ps = (int*)malloc((numsSize + 1) * sizeof(int));
    if (obj->ps == NULL) {
        free(obj);
        return NULL;
    }

    obj->ps[0] = 0;
    
    for (int i = 0; i < numsSize; i++) {
        obj->ps[i + 1] = obj->ps[i] + nums[i];
    }

    return obj;
}

int numArraySumRange(NumArray* obj, int left, int right) {
    return obj->ps[right + 1] - obj->ps[left];
}

void numArrayFree(NumArray* obj) {
    if (obj != NULL) {
        free(obj->ps);
        free(obj);
    }
}