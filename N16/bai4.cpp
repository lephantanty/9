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

void inHaiDuongCheo(const vector<vector<double>> &a) {
    ll n=(ll)a.size();
    if (n==0||(ll)a[0].size()!=n) {
        cout <<"Loi: Can ma tran vuong n x n.\n";
        return;
    }

    cout <<"Duong cheo chinh: ";
    for (ll i=0; i<n;++i) {
        cout <<a[i][i]<< " ";
    }
    cout <<"\n";

    cout <<"Duong cheo phu:   ";
    for (ll i=0;i<n;++i) {
        cout <<a[i][n-1-i]<<" ";
    }
    cout <<"\n";
    cout <<"Hai duong cheo (khong trung): ";
    for (ll i=0;i<n;++i) {
        cout <<a[i][i]<< " ";
        if (i!=n-1-i)
            cout <<a[i][n-1-i]<<" ";
    }
    cout <<"\n";
}

int main(){
    ll n, m;
    cin>>n>>m;
    vector<vector<double>>a;
    nhap(a, n, m);
    cout<<"\n";
    inHaiDuongCheo(a);
}
