#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int ans = 0, c = 0;
    int mxp = -1, mxv = -1; 
    for(int i = 0 ; i < n ; i++){
        if(a[i] == a[k-1]) continue;
        if(a[i] > a[k-1]){
            mxv = a[i];
            mxp = i;
            break;
        }
    }
    if(mxv < 0){
        cout << n-1;
        return;
    }
    if(mxp < k-1){
        swap(a[mxp], a[k-1]);
        for(int i = max(0,mxp-1) ; i < k-1 ; i++){
            if(i == mxp) continue;
            if(a[i] < a[mxp]) ans++;
            else break;
        }
    }
    ans = max(ans, mxp-1);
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
