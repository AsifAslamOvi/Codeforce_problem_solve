#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, i, count = 0;
    cin >> n;
    int arr[101];
    for (i = 0; i < n; i++)
    {
        cin >> arr[i];
        if (arr[i] == 1)
        {
            count += 1;
        }
    }
    if (count > 0)
    {
        cout << "HARD" << endl;
    }
    else
    {
        cout << "EASY" << endl;
    }
}