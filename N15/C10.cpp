void taomatran(int a[9][14]) {
    int dong = 9;
    int cot = 14;

    for (int i = 0; i < dong; i++) {
        for (int j = 0; j < cot; j++) {
            a[i][j] = i * j;
        }
    }
}