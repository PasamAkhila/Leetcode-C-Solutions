
int cmp ( const void *a , const void *b )
{
    int x = *(int*)a;
    int y = *(int*)b;

    if( x < y ) return -1;
    if( x > y ) return 1;
    return 0;
}

bool containsDuplicate(int* nums, int numsSize) {
    
    qsort(nums , numsSize , sizeof(int) , cmp );

    for( int i = 0 ; i < numsSize-1 ; i++ )
    {
        if( nums[i] == nums[i + 1])
            return 1;
    }
    return 0;

}