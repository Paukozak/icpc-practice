//https://cses.fi/problemset/task/1070

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    if (n==1) {
        cout<<1;
    } else if (n<=3) {
        cout<<"NO SOLUTION";
    } else {
        for (int i=2; i<=n; i+=2) {
            cout<<i<<" ";
        }   
        for (int i=1; i<=n; i+=2) {
            cout<<i<<" ";
        }     
    }

    return 0;
}