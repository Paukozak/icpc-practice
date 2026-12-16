//https://cses.fi/problemset/task/1071

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, k, d, sal;
    cin>>n;
    pair<ll, ll> punto;
    

    for (ll i=0; i<n; i++) {

        cin>>punto.first;
        cin>>punto.second;

        //averiguo la capa (k)

        k=max(punto.first, punto.second);

        //encuentro la diagonal (d)

        d=(k*k)-(k-1);
 

        if ((k%2)==0) {
            //es capa par. 
            //si la columna/fila sube se restan numeros
            //si la columna/fila baja se suman

            if (punto.second<k) {
                //se suman
                sal=d+(k-punto.second);
            } else {
                //se restan
                sal=d-(k-punto.first);
            }                
            
        } else {
            //es capa impar. 
            //si la columna/fila sube se suman numeros
            //si la columna/fila baja se restan 
            if (punto.second<k) {
                //se restan
                sal=d-(k-punto.second);
            } else {
                //se suman
                sal=d+(k-punto.first);
            }         

        }
    
        cout<<sal<<"\n";

    }

    return 0;
}