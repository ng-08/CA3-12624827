#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize)
{
    int* ans = (int*)malloc(numsSize * sizeof(int));
    int i, right;

    ans[0] = 1;
    for (i = 1; i < numsSize; i++)
        ans[i] = ans[i - 1] * nums[i - 1];

    right = 1;
    for (i = numsSize - 1; i >= 0; i--)
    {
        ans[i] = ans[i] * right;
        right = right * nums[i];
    }

    *returnSize = numsSize;
    return ans;
}
