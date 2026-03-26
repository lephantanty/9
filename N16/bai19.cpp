#include <iostream>
using namespace std;

double avgMinColumn(int a[][10], int m, int n)
{
    int sum = 0;

    for(int j = 0; j < n; j++)
    {
        int min = a[0][j];

        for(int i = 1; i < m; i++)
        {
            if(a[i][j] < min)
                min = a[i][j];
        }

        sum += min;
    }

    return (double)sum / n;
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

    cout << "Average of min elements in each column: " << avgMinColumn(a,m,n);
}
