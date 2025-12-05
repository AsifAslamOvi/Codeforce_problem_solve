#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i, count = 0;
    string p;
    cin >> p;
    for (i = 0; i < p.size(); i++)
    {
        if (p[i] == 'H' || p[i] == 'Q' || p[i] == '9')
        {
            count++;
        }
    }
    if (count > 0)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}