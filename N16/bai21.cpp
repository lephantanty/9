#include <iostream>
using namespace std;

int largestMainDiagonalSum(int a[][10], int n)
{
    int maxSum = -100000;

    for(int k = -(n-1); k <= n-1; k++)
    {
        int sum = 0;

        for(int i = 0; i < n; i++)
        {
            int j = i - k;

            if(j >= 0 && j < n)
            {
                sum += a[i][j];
            }
        }

        if(sum > maxSum)
            maxSum = sum;
    }

    return maxSum;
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

    cout << "Largest sum among main diagonals: " << largestMainDiagonalSum(a,n);
}
