int sumprime(int a[][100], int n, int m){
    int sum = 0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
                bool prime = true;
                if(a[i][j] < 2) prime = false;
                for(int k = 2; k * k <= a[i][j];k++){
                    if(a[i][j] % k == 0){prime = false; break;}
                }
                if(prime == true){
                    sum += a[i][j];
                }
            }
        }
        return sum;
    }
