#include <iostream>
using namespace std;

int sumMinAntiDiagonal(int a[][10], int n)
{
    int sum = 0;

    for(int k = 0; k <= 2*n - 2; k++)
    {
        int min = 100000;

        for(int i = 0; i < n; i++)
        {
            int j = k - i;

            if(j >= 0 && j < n)
            {
                if(a[i][j] < min)
                    min = a[i][j];
            }
        }

        sum += min;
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

    int n = 3;

    cout << "Sum of smallest elements on anti-diagonals: " << sumMinAntiDiagonal(a,n);
}
