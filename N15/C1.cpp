void NhapMT(int a[100][100], int m, int n){
    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            cin>>a[i][j];

            while (a[i][j] <= 0){
                cout<<"Sai roi! Nhap lai so duong: ";
                cin>>a[i][j];
            }
        }
    }
}