#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    int l = 0, r = 0;
    for(auto &i : a){
        cin >> i;
        r += i;
    }
    int ans = 0;
    for(int i = 0 ; i + 1 < n ; i++){
        l += a[i];
        r -= a[i];
        ans += l == r;
    }
    cout << ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
