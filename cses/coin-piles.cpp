//https://cses.fi/problemset/task/1754

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    pair<ll, ll> nums;
    cin>>n;

    for (ll i=0; i<n; i++) {
        cin>>nums.first;
        cin>>nums.second;

        if (((nums.first+nums.second)%3)==0) {
            if ((max(nums.first, nums.second))>2*(min(nums.first, nums.second))) {
                cout<<"NO"<<"\n";
            } else {
                cout<<"YES"<<"\n";
            }
        } else {
            cout<<"NO"<<"\n";
        }

    }   


    return 0;
}