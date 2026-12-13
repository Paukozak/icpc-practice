//https://cses.fi/problemset/task/1083

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, x, sum;

    cin>>n;

    sum=(n*(n+1))/2; //suma de gauss

    for (ll i=0; i<n-1; i++) {
        cin>>x;
        sum-=x;
    }

    cout<<sum;

    return 0;
}