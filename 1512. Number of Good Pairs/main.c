int numIdenticalPairs(int* nums, int numsSize)
{
    int count = 0;
    int i, j;

    for (i = 0; i < numsSize; i++)
    {
        for (j = i + 1; j < numsSize; j++)
        {
            if (nums[i] == nums[j])
                count++;
        }
    }

    return count;
}
