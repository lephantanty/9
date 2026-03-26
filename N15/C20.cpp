int sumMinAntiDiagonal(int a[][100], int n, int m){
    int sum = 0;
    for(int s = 0; s <= n + m - 2; s++){
        int minVal = 1000000;
        for(int i = 0; i < n; i++){
            int j = s - i;
            if(j >= 0 && j < m){
                if(a[i][j] < minVal){
                    minVal = a[i][j];
                }
            }
        }
        sum += minVal;
    }
    return sum;
}