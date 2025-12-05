#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, count_1 = 0, count_2 = 0, count_3 = 0, count_4 = 0, min_t = 0;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        if (arr[i] == 1)
        {
            count_1++;
        }
        else if (arr[i] == 2)
        {
            count_2++;
        }
        else if (arr[i] == 3)
        {
            count_3++;
        }
        else if (arr[i] == 4)
        {
            count_4++;
        }
    }
    min_t = count_4;
    while (count_1 != 0 and count_3 != 0)
    {
        count_3 = count_3 - 1;
        count_1 = count_1 - 1;
        min_t = min_t + 1;
    }
    if (count_1 == 0 and count_3 != 0)
    {
        min_t = min_t + count_3;
        count_3 = 0;
    }
    min_t = min_t + (count_2 / 2);
    if (count_2 % 2 != 0)
    {
        if (count_1 <= 2)
        {
            min_t = min_t + 1;
            count_2 = 0;
            count_1 = 0;
        }
        else
        {
            count_1 = count_1 - 2;
            min_t = min_t + 1;
            count_2 = 0;
        }
    }
    if (count_1 != 0)
    {
        min_t = min_t + (count_1 / 4);
        if (count_1 % 4 != 0)
        {
            min_t = min_t + 1;
        }
    }
    cout<<min_t<<endl;
}