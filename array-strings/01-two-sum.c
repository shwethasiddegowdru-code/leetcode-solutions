
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int* result = (int*)malloc(2 * sizeof(int));

    for (int i = 0; i < numsSize; i++) {
        for (int j = i + 1; j < numsSize; j++) {
            if (nums[i] + nums[j] == target) {
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    *returnSize = 0;
    free(result);
    return NULL;
}
#include <stdio.h>

int main() {
    int nums1[] = {2, 7, 11, 15};
    int size1 = 4, target1 = 9, returnSize;

    int *result = twoSum(nums1, size1, target1, &returnSize);

    printf("Test Case 1: [%d, %d]\n", result[0], result[1]);
    free(result);

    int nums2[] = {3, 2, 4};
    int size2 = 3, target2 = 6;

    result = twoSum(nums2, size2, target2, &returnSize);

    printf("Test Case 2: [%d, %d]\n", result[0], result[1]);
    free(result);

    return 0;
}
