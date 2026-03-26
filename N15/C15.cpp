#include <iostream>
using namespace std;

int tongDuongCheo(int a[][100], int n)
{
    int tong = 0;

    for(int i = 0; i < n; i++)
    {
        tong += a[i][i];
    }

    return tong;
}

int main()
{
    int n;
    cout << "Nhap kich thuoc ma tran vuong: ";
    cin >> n;

    int a[100][100];

    cout << "Nhap ma tran:\n";
    for(int i = 0; i < n; i++)
        for(int j = 0; j < n; j++)
            cin >> a[i][j];

    cout << "Tong duong cheo chinh: " << tongDuongCheo(a,n);

    return 0;
}