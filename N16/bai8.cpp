#include <iostream>
using namespace std;

void printBelowDiagonal(int a[][10], int n)
{
    cout << "Elements below main diagonal:\n";

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(i > j)
            {
                cout << a[i][j] << " ";
            }
        }
    }
}

int main()
{
    int a[10][10] =
    {
        {1,2,3,4},
        {5,6,7,8},
        {9,10,11,12},
        {13,14,15,16}
    };

    int n = 4;

    printBelowDiagonal(a,n);
}
