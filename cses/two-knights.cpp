//https://cses.fi/problemset/task/1072

//soy la goat por haber sacado este

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin>>n;
    ll x=0, dif=8;

    cout<<0<<"\n";

    for (ll i=2; i<=n; i++) {
        cout<<((i*i)*((i*i)-1)/2)-x<<"\n";
        //cout<<"equis: "<<x<<"\n";
        x+=dif;
        dif+=8;
    }


    return 0;
}