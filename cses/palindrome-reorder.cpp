//https://cses.fi/problemset/task/1755

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin>>s;

    int frec[26] = {}; //arreglo de enteros

    for (char c : s) {
        frec[c-'A']++; // ejemplo: viene C entonces C-A = 2 porque C=67 Y A=65
    }

    int imp=0;
    char medio=0;

    for (int i=0; i<26; i++) {
        if ((frec[i]%2)!=0) {
            imp++;
            medio='A'+i;
        }
    }

    if (imp>1) {
        cout<<"NO SOLUTION";
        return 0;
    }

    for (int i=0; i<26; i++) {
        char letra = 'A' + i;
        int mitad = frec[i]/2;

        for (int j=0; j<mitad; j++) {
            cout<<letra;
        }

    }

    if (medio != 0) {
        cout<<medio;
    }


    for (int i=25; i>=0; i--) {
        char letra = 'A' + i;
        int mitad = frec[i]/2;

        for (int j=0; j<mitad; j++) {
            cout<<letra;
        }

    }



    return 0;
}