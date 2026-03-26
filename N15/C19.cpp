#include <iostream>
using namespace std;

float trungBinhMinCot(int a[][100], int m, int n)
{
    float tong = 0;

    for(int j = 0; j < n; j++)
    {
        int min = a[0][j];

        for(int i = 1; i < m; i++)
        {
            if(a[i][j] < min)
                min = a[i][j];
        }

        tong += min;
    }

    return tong / n;
}

int main()
{
    int m, n;

    cout << "Nhap so dong: ";
    cin >> m;

    cout << "Nhap so cot: ";
    cin >> n;

    int a[100][100];

    cout << "Nhap ma tran:\n";
    for(int i = 0; i < m; i++)
        for(int j = 0; j < n; j++)
            cin >> a[i][j];

    cout << "Trung binh cac gia tri nho nhat cua moi cot: "
         << trungBinhMinCot(a,m,n);

    return 0;
}