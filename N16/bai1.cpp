#include <bits/stdc++.h>
using namespace std;

using ll=long long;

void nhap(vector<vector<ll>> &a, ll n, ll m){
    a.assign(n, vector<ll>(m));
    for(ll i=0;i<n;i++){
        for(ll j=0;j<m;j++){
            cin>>a[i][j];
            while(a[i][j]<0){
                cout<<"Error Matrix\n";
                cin>>a[i][j];
            }
        }
    }
}

void xuat(const vector<vector<ll>> &a){
    for(const auto &x:a){
        for(ll v:x){
            cout<<v<<" ";
        }
        cout<<"\n";
    }
}

int main(){
    ll n, m;
    cin>>n>>m;
    vector<vector<ll>> a;
    nhap(a, n, m);
    cout<<"\n";
    xuat(a);
}
