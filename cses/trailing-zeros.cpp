//https://cses.fi/problemset/task/1618

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, sal=0;
    cin>>n;
    
    while (n>0) {
        n/=5;
        sal+=n;
    }

    cout<<sal;
    return 0;
}