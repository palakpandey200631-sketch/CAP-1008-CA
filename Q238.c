int* productExceptSelf(int* nums, int numsSize, int* returnSize)
{
    int* answer = (int*)malloc(numsSize * sizeof(int));

    *returnSize = numsSize;

    int prefix = 1;

    // Calculate prefix products
    for (int i = 0; i < numsSize; i++)
    {
        answer[i] = prefix;
        prefix = prefix * nums[i];
    }

    int suffix = 1;

    // Calculate suffix products
    for (int i = numsSize - 1; i >= 0; i--)
    {
        answer[i] = answer[i] * suffix;
        suffix = suffix * nums[i];
    }

    return answer;
}
