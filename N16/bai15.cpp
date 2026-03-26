#include <iostream>
using namespace std;

int sumMainDiagonal(int a[][10], int n)
{
    int sum = 0;

    for(int i = 0; i < n; i++)
    {
        sum += a[i][i];
    }

    return sum;
}

int main()
{
    int a[10][10] =
    {
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    int n = 3;

    cout << "Sum of main diagonal: " << sumMainDiagonal(a,n);
}
