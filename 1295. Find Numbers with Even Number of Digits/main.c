int findNumbers(int* nums, int numsSize)
{
    int result = 0;
    int i, temp, digits;

    for (i = 0; i < numsSize; i++)
    {
        temp = nums[i];
        digits = 0;
        while (temp > 0)
        {
            digits++;
            temp /= 10;
        }

        if (digits % 2 == 0)
            result++;
    }

    return result;
}
