#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int ans = a[n-1]-a[0];
    for(int i = 0 ; i < n-1 ; i++){
        ans = max(ans, a[i]-a[i+1]);
    }
    for(int i = 1 ; i < n ; i++){
        ans = max(ans, a[i]-a[0]);
    }
    for(int i = 0 ; i+1 < n ; i++){
        ans = max(ans, a[n-1]-a[i]);
    }
    cout << ans;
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
