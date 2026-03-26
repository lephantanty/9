bool KTSoHoanHao(int x){
    if(x <= 0)
        return false;
    int tong = 0;
    for(int i = 1; i < x; i++){
        if(x % i == 0)
            tong += i;
    }
    if(tong == x)
        return true;
    else
        return false;
}

int TongSoHoanHao(int a[100][100], int m, int n){
    int tong = 0;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            if(KTSoHoanHao(a[i][j]) == true){
                tong += a[i][j];
            }
        }
    }

    return tong;
}