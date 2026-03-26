#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int a[10][10];
    int m = 4;
    int n = 5;

    srand(time(0));

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            a[i][j] = rand() % 100;
        }
    }

    cout << "Random Matrix:\n";

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}
