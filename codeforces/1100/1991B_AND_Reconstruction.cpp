#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n-1), b;
    for(auto &i : a) cin >> i;
    ll x;
    b.push_back(a[0]);
    for(int i = 0 ; i + 2 < n ; i++){
        x = a[i+1]|a[i];
        b.push_back(x);
    }
    b.push_back(a[n-2]);
    for(int i = 1 ; i < b.size() ; i++){
        if((b[i-1]&b[i])!=a[i-1]){
            cout << -1;
            return;
        }
    }
    for(int &i : b) cout << i << ' ';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
