#include <iostream>
using namespace std;

int main() 
{
    int n;
    cin >> n;

    long long a = 0;
    long long b = 1;

    for (int i = 0; i < n; ) 
    {

        if (a % 2 == 0) 
        {
            cout << a << endl;
            i++;
        }
        b = a + b;
        a = b - a;
    }
    return 0;
}