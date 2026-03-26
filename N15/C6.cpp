void xuatduoicheophu(int a[][1000], int n) {
    int tongtdcheophu = n-1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i + j > tongtdcheophu) {
                cout << a[i][j] << " ";
            }
        }
    }
}