float tonghang(float a[][1000], int d, int c){
    float tong = 0;
    for(int i=0; i<d; i++){
        float max = a[i][0];
        for(int j=1; j<c; j++){
            if(a[i][j]>max){
                max=a[i][j];
            }
        }
        tong=tong+max;
    }

    return tong;
}