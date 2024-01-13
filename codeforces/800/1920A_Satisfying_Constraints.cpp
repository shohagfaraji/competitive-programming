#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, a, x;
    cin >> n;
    map<int,int> m;
    int l = -1, r = INT_MAX;
    for(int i = 0 ; i < n ; i++){
        cin >> a >> x;
        if(a == 1) l = max(l, x);
        else if(a == 2) r = min(r, x);
        else m[x]++;
    }
    int ans = (l <= r);
    if(ans){
        ans = r - l + 1;
        for(auto i : m){
            if(i.first >= l && i.first <= r) ans--;
        }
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
