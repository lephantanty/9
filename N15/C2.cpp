void nhapmatran(float a[][1000], int d, int c) {
    for (int i = 0; i < d; i++) {
        for (int j = 0; j < c; j++) {
            cin >> a[i][j];
        }
    }
}

void xuatmatran(float a[][1000], int d, int c) {
    for (int i = 0; i < d; i++) {
        for (int j = 0; j < c; j++) {
            cout << a[i][j] << " "; 
        }
        cout << endl; 
    }
}