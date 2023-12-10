#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    bool ck = true;
    vector<ll> a;
    ll A[n][n];
    for(int i = 0 ; i < n ; i++){
        ll x, ans = (1<<30)-1;
        for(int j = 0 ; j < n ; j++){
            cin >> A[i][j];
            if(i == j) continue;
            ans &= A[i][j];
        }
        a.push_back(ans);
    }
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            if(i == j) continue;
            if((a[i]|a[j]) != A[i][j]){
                cout << "NO" << '\n';
                return;
            }
        }
    }
    cout << "YES" << '\n';
    for(auto i : a){
        cout << i << ' ';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
