#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t, n, even = 0, odd = 0;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        cin >> n;
        int arr[n];
        for (int j = 0; j < n; j++)
        {
            cin >> arr[j];
            if (arr[j] % 2 == 0)
            {
                even++;
            }
            else
            {
                odd++;
            }
        }
        cout<<min(even,odd)<<endl;
        even=0;
        odd=0;
    }
}