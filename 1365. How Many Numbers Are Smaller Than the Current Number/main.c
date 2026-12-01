#include <stdlib.h>

int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize)
{
    int* ans = (int*)malloc(numsSize * sizeof(int));
    int i, j, count;

    for (i = 0; i < numsSize; i++)
    {
        count = 0;
        for (j = 0; j < numsSize; j++)
        {
            if (nums[j] < nums[i])
                count++;
        }
        ans[i] = count;
    }

    *returnSize = numsSize;
    return ans;
}
