#include <bits/stdc++.h>
using namespace std;
int main()
{
    int count = 0;
    string n;
    cin >> n;
    int i;
    for (i = 0; i < n.size(); i++)
    {
        if (n[i] == '4' || n[i] == '7')
        {
            count++;
        }
    }
    if (count == 4 || count == 7)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}