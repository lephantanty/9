int motsttoprowsum(int a[][100], int n, int m){
    int sum = 0;
        for(int i=0;i<m;i++){
            sum += a[0][i];
        }
        return sum;
    }