#include <iostream>
#include <cmath>

using namespace std;

void inSoTanCung5(int a[][100], int m, int n)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (abs(a[i][j]) % 10 == 5)
            {
                cout << a[i][j] << " ";
            }
        }
    }
}

int main()
{
    int m, n;
    cout << "Nhap so dong: ";
    cin >> m;
    cout << "Nhap so cot: ";
    cin >> n;

    int a[100][100];

    cout << "Nhap cac phan tu cua ma tran: " << endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }

    cout << "Cac so tan cung bang 5 trong ma tran la: ";
    inSoTanCung5(a, m, n);
    return 0;
}