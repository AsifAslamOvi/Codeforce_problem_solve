#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i, j, uc = 0, lc = 0;
    string s;
    cin >> s;
    for (i = 0; i < s.size(); i++)
    {
        if (isupper(s[i]))
        {
            uc++;
        }
        else
        {
            lc++;
        }
    }
    if (uc<lc)
    {
        for (i = 0; i < s.size(); i++)
        {
            s[i]=tolower(s[i]);
        }
        cout << s << endl;
    }
    else if (uc>lc)
    {
        for (i = 0; i < s.size(); i++)
        {
            s[i]=toupper(s[i]);
        }
        cout << s << endl;
    }
    else
    {
        for (i = 0; i < s.size(); i++)
        {
            s[i]=tolower(s[i]);
        }
        cout << s << endl;
    }
}