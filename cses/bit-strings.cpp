//https://cses.fi/problemset/task/1617

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll binpow(ll a, ll b, ll mod) {
    ll res=1;
    a %= mod;
    while (b>0) {
        if (b%2 == 1) res = (res*a) % mod;
        a= (a*a) % mod;
        b /=2;
    }
    return res;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin>>n;

    cout<<binpow(2, n, 1e9+7);

    return 0;
}