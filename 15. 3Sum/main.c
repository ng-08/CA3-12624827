#include <stdlib.h>

int compare(const void* a, const void* b)
{
    int x = *(int*)a;
    int y = *(int*)b;
    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes)
{
    int capacity = 16;
    int** result = (int**)malloc(capacity * sizeof(int*));
    int count = 0;
    int i, left, right, sum;

    qsort(nums, numsSize, sizeof(int), compare);

    for (i = 0; i < numsSize - 2; i++)
    {
        if (nums[i] > 0)
            break;
        if (i > 0 && nums[i] == nums[i - 1])
            continue;

        left = i + 1;
        right = numsSize - 1;

        while (left < right)
        {
            sum = nums[i] + nums[left] + nums[right];

            if (sum < 0)
                left++;
            else if (sum > 0)
                right--;
            else
            {
                if (count == capacity)
                {
                    capacity *= 2;
                    result = (int**)realloc(result, capacity * sizeof(int*));
                }
                result[count] = (int*)malloc(3 * sizeof(int));
                result[count][0] = nums[i];
                result[count][1] = nums[left];
                result[count][2] = nums[right];
                count++;

                left++;
                right--;
                while (left < right && nums[left] == nums[left - 1])
                    left++;
                while (left < right && nums[right] == nums[right + 1])
                    right--;
            }
        }
    }

    *returnSize = count;
    *returnColumnSizes = (int*)malloc(count * sizeof(int));
    for (i = 0; i < count; i++)
        (*returnColumnSizes)[i] = 3;

    return result;
}
