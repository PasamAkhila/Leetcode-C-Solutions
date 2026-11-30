void sortColors(int* nums, int numsSize) {
    
    int low = 0 , mid = 0 , high = numsSize - 1;
    int temp = 0;

    while( mid <= high)
    {
        if(nums[mid] == 0 )
        {
            temp = nums[mid];
            nums[mid] = nums[low];
            nums[low] = temp;
            low++ , mid++;
        }
        else if( nums[mid] == 1)
        {
           mid++;
        }
        else if( nums[mid] == 2)
        {
            temp = nums[mid];
            nums[mid] = nums[high];
            nums[high] = temp;
            high--;
        }
    }
}