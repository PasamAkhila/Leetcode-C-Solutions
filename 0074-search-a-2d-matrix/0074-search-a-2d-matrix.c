bool searchMatrix(int** matrix, int matrixSize, int* matrixColSize, int target) {
    if( matrixSize == 0 || matrixColSize == 0 )
        return 0;
    
    int m = matrixSize;
    int n = matrixColSize[0];
    int low = 0;
    int high = (m * n ) - 1;

    while ( low <= high )
    {
        int mid = low + ( high - low ) / 2;
        int row = mid / n;
        int col = mid % n;
        int val = matrix[row][col];

        if( val == target )
            return 1;
        else if ( val < target )
            low = mid + 1;
        else
            high = mid - 1;
    }
    return 0;
}