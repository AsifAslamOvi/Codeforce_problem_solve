#include<bits/stdc++.h>
using namespace std;

using ll = long long;

void init(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
}

void solve(){
    ll n, like = 0;
    cin>>n;
    unordered_map<char, ll> sub;
    string comment;
    cin>>comment;

    for(char ch : comment){
        sub[ch]++;
    }

    for(auto &i : sub){
        if(i.second >= i.first - 'A' + 1){
            like++;
        }
    }
    cout<<like<<endl;
}

int main(){
    init();
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}