//https://cses.fi/problemset/task/1069

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin>>s;
    int mx=1, actual=1;

    for (int i=1; i<s.size(); i++) {
        if (s[i]==s[i-1]) {
            actual++;
        } else {
            actual=1;
        }
        mx=max(mx, actual);
    }

    cout<<mx;

    return 0;
}