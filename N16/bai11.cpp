#include <iostream>
using namespace std;

int main()
{
    int a[20][20];
    int h = 5;

    for(int i = 0; i < h; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            if(j == 0 || j == i)
                a[i][j] = 1;
            else
                a[i][j] = a[i-1][j-1] + a[i-1][j];
        }
    }

    cout << "Pascal Triangle:\n";

    for(int i = 0; i < h; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}
