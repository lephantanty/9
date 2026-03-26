#include <iostream>
using namespace std;

void inPhanTuTrenCheo(int a[][100], int n)
{
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(j > i)
                cout << a[i][j] << " ";
        }
    }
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

    cout << "Cac phan tu tren duong cheo chinh:\n";
    inPhanTuTrenCheo(a, n);

    return 0;
}