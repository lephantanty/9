#include <iostream>
using namespace std;

int sumMaxRow(int a[][10], int m, int n)
{
    int sum = 0;

    for(int i = 0; i < m; i++)
    {
        int max = a[i][0];

        for(int j = 1; j < n; j++)
        {
            if(a[i][j] > max)
                max = a[i][j];
        }

        sum += max;
    }

    return sum;
}

int main()
{
    int a[10][10] =
    {
        {1,5,3},
        {4,2,6},
        {7,8,9}
    };

    int m = 3, n = 3;

    cout << "Sum of max elements in each row: " << sumMaxRow(a,m,n);
}
