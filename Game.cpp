#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t,first=0,last=0;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int arr[101], i, j;
        for (i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        for (i = 0; i < n; i++)
        {
            if (arr[i] == 0)
            {
                first=i;
                break;
            }
        }
        for (j = n - 1; j >= i; j--)
        {
            if (arr[j] == 0)
            {
                last=j;
                break;
            }
        }
        if (i != n)
        {
            cout << last - first + 2 << endl;
        }
        else
        {
            cout << "0" << endl;
        }
    }
}