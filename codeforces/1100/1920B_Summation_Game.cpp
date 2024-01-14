#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k, x;
    cin >> n >> k >> x;
    vector<int> a(n+1);
    for(int i = 1 ; i <= n ; i++) cin >> a[i];
    sort(a.begin()+1, a.end(), greater<int>());
    for(int i = 1 ; i <= n ; i++){
    	a[i] += a[i-1];
    }
    int ans = -1e9;
    for(int i = 0 ; i <= k ; i++){
    	ans = max(ans, a[n]-(a[min(i+x, n)]<<1)+a[i]);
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
