#include <iostream>
using namespace std;

int main()
{
    int a[9][14];

    for(int i = 0; i < 9; i++)
    {
        for(int j = 0; j < 14; j++)
        {
            a[i][j] = i * j;
        }
    }

    cout << "Matrix 9x14:\n";

    for(int i = 0; i < 9; i++)
    {
        for(int j = 0; j < 14; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}
