#include <iostream>
using namespace std;

int sumColumn(int a[][10], int m, int n, int col)
{
    int sum = 0;

    for(int i = 0; i < m; i++)
    {
        sum += a[i][col];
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

    int m = 3;
    int n = 3;
    int col = 1;

    cout << "Sum of column: " << sumColumn(a,m,n,col);
}
