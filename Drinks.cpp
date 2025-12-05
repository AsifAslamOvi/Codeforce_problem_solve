#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    double sum=0;
    cin>>n;
    double juice[101];
    for (int i = 0; i < n; i++)
    {
        cin>>juice[i];
        sum+=juice[i];
    }
    cout<<(sum/n)<<endl;
}