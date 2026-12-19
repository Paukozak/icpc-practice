//https://cses.fi/problemset/task/1092

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, sum, x;
    cin>>n;
    vector<int> uno;
    vector<int> dos;

    x=(n*(n+1))/2;

    if ((x % 2) == 0) {
        sum=0;
        x=x/2;
        for (ll i=n; i>0; i--) {
            if ((sum+i)<=x) {
                sum+=i;
                uno.push_back(i);
            } else {
                dos.push_back(i);
            }
        }

    } else {
        cout<<"NO";
        return 0;
    }

    cout<<"YES"<<"\n";
    cout<<uno.size()<<"\n";
    for (int i=0; i<uno.size(); i++) {
        cout<<uno[i]<<" ";
    }
    cout<<"\n";
    cout<<dos.size()<<"\n";
    for (int i=0; i<dos.size(); i++) {
        cout<<dos[i]<<" ";
    }
    return 0;
}