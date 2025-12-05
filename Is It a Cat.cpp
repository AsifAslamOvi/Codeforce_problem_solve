#include<bits/stdc++.h>
using namespace std;

int is_meowing(string s){
    for(int i=0;i<s.size();i++){
        if(s[0]!='M' or s[0]!='m'){
            return false;
            break;
        }
        else {
            
        }
    }
}
int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cin>>n;
        string s;
        cin>>s;
        if (is_meowing(s)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}