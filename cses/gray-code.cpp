//https://cses.fi/problemset/task/2205

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin>>n;

    vector<string> v;
    vector<string> v2;
    v.push_back("0");
    v.push_back("1");

    for (ll i=1; i<n; i++) {
        
        for (ll j=0; j<v.size(); j++) {
            v2.push_back("0"+v[j]);
        }

        for (ll j=v.size()-1; j>=0; j--) {
            v2.push_back("1"+v[j]);
        }

        v=v2;
        v2.clear();

    }

    for (string st : v) {
        cout<<st<<"\n";
    }

    
    
    return 0;
}