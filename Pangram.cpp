//Pangram means that all letters of the language of a country will be present in a sentence or word.
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,count=0;
    cin>>n;
    string s;
    cin>>s;
    for (int i = 0; i < n; i++)
    {
        if (s[i]>=65 and s[i]<=90)
        {
           s[i]=s[i]+32;
        }   
    }
    for (int i = 0; i < n; i++)
    {
        if (s[i]>=97 && s[i]<=122)
        {
            count++;
        }
        for (int j = i+1; j < n; j++)
        {
            if (s[i]==s[j])
            {
                s[j]='0';
            }
            
        }
        
    }
    if (count==26)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    
}