void MTSoNguyenNgauNhien(int a[100][100], int m, int n){
    srand(time(0)); 
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            a[i][j] = rand() % 100; 
        }
    }
}