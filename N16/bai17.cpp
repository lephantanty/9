#include <iostream>
using namespace std;

bool isPerfect(int n)
{
    int sum = 0;

    for(int i = 1; i < n; i++)
    {
        if(n % i == 0)
            sum += i;
    }

    return sum == n;
}

int sumPerfect(int a[][10], int m, int n)
{
    int sum = 0;

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(isPerfect(a[i][j]))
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
        {6,2,3},
        {28,5,6},
        {7,8,9}
    };

    int m = 3;
    int n = 3;

    cout << "Sum of perfect numbers: " << sumPerfect(a,m,n);
}
