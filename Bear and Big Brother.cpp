#include <bits/stdc++.h>
using namespace std;
int main()
{
    int w1, w2, i;
    cin >> w1 >> w2;
    for ( i = 1; ; i++)
    {
        w1*=3;
        w2*=2;
        if (w1>w2)
        {
            break;
        }
        
    }
    
    cout << i << endl;
}