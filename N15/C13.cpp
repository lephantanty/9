int TongMotCot(int a[100][100], int m, int n, int cot){
    int tong = 0;
    for(int i = 0; i < m; i++){
        tong += a[i][cot];
    }
    return tong;
}