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
void xuatketthucbang5(const vector<vector<double>> &a){
    bool check=false;
    for(const auto &x:a){
        for(double v:x){
            long long nguyen=(long long) v;
            if(abs(nguyen)%10==5){
                cout<<v<<" ";
                check=true;
            }
        }
    }
}

int main(){
    ll n, m;
    cin>>n>>m;
    vector<vector<double>>a;
    nhap(a, n, m);
    cout<<"\n";
    xuatketthucbang5(a);
}

