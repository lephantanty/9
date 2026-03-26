#include <bits/stdc++.h>
using namespace std;

using ll=long long;

void nhap(vector<vector<double>> &a, ll n, ll m){
    a.assign(n, vector<double>(m));
    for(ll i=0;i<n;i++){
        for(ll j=0;j<m;j++){
            cin>>a[i][j];
        }
    }
}

void inTrenCheoPhu(const vector<vector<double>> &a){
    ll n=(ll)a.size();
    if(n==0) return;
    ll m=(ll)a[0].size();
    ll k=min(n,m);
    for(ll i=0;i<k;i++){
        ll j=k-1-i;
        cout<<a[i][j]<<" ";
    }
}

void inDuoiCheoPhu(const vector<vector<double>> &a){
    ll n=(ll)a.size();
    if(n==0) return;
    ll m=(ll)a[0].size();
    ll k=min(n,m);
    for(ll i=0;i<n;i++){
        for(ll j=0;j<m;j++){
            if(i+j>k-1){
                cout<<a[i][j]<<" ";
            }
        }
    }
}

void inTrenCheoChinh(const vector<vector<double>> &a){
    ll n=(ll)a.size();
    if(n==0) return;
    ll m=(ll)a[0].size();
    ll k=min(n,m);
    for(ll i=0;i<k;i++){
        cout<<a[i][i]<<" ";
    }
}

int main(){
    ll n,m;
    cin>>n>>m;
    vector<vector<double>> a;
    nhap(a,n,m);

    inTrenCheoPhu(a);
    cout<<"\n";

    inDuoiCheoPhu(a);
    cout<<"\n";

    inTrenCheoChinh(a);
    cout<<"\n";

    return 0;
}
