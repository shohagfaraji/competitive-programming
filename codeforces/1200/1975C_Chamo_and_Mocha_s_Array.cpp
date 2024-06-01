#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int ans = 0;
    for(int i = 1 ; i < n ; i++){
        ans = max(ans, min(a[i-1],a[i]));
    }
    for(int i = 2 ; i < n ; i++){
        ans = max(ans, min(a[i-2],a[i]));
    }
    cout << ans;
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
