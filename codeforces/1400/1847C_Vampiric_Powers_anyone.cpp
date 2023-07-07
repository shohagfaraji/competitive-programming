#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    for(int i = 1 ; i < n ; i++){
        a[i] ^= a[i-1];
    }
    a.push_back(0);
    sort(full(a));
    a.resize(unique(full(a)) - a.begin());
    int ans = 0;
    for(int i : a){
        for(int j : a){
            ans = max(ans, i ^ j);
        }
    }
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}
