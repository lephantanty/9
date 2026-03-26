#include <iostream>
using namespace std;

bool isPrime(int n)
{
    if(n < 2) return false;

    for(int i = 2; i <= n/2; i++)
    {
        if(n % i == 0)
            return false;
    }

    return true;
}

int sumPrime(int a[][10], int m, int n)
{
    int sum = 0;

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(isPrime(a[i][j]))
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

    cout << "Sum of prime numbers: " << sumPrime(a,m,n);
}
