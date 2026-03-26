int DuongCheoTongLonNhat(int a[100][100], int m, int n){
    int maxTong = -1000000;
    for(int k = -(n - 1); k <= m - 1; k++){
        int tong = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(i - j == k){
                    tong += a[i][j];
                }
            }
        }
        if(tong > maxTong)
            maxTong = tong;
    }
    return maxTong;
}