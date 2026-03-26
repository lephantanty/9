#include <iostream>
using namespace std;

int sumEven(int a[][10], int m, int n)
{
    int sum = 0;

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(a[i][j] % 2 == 0)
            {
                sum += a[i][j];
            }
        }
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

    cout << "Sum of even elements: " << sumEven(a,m,n);
}
