int tongchan(int a[][1000], int d, int c) {
    int tong = 0; 

    for (int i = 0; i < d; i++) {
        for (int j = 0; j < c; j++) {
            if (a[i][j] % 2 == 0) {
                tong += a[i][j];
            }
        }
    }
    
    return tong;
}