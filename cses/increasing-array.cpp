//https://cses.fi/problemset/task/1094

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll ant=0, tot=0, x, n;
    cin>>n;

    for (ll i=0; i<n; i++) {
        cin>>x;
        if (x < ant) {
            tot+=ant-x;
        } else {
            ant=x;
        }
    }

    cout<<tot;

    return 0;
}