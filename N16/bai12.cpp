#include <iostream>
using namespace std;

int sumTopRow(int a[][10], int n)
{
    int sum = 0;

    for(int j = 0; j < n; j++)
    {
        sum += a[0][j];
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

    cout << "Sum of top row: " << sumTopRow(a,n);
}
