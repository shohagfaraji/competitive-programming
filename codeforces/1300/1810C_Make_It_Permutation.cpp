#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, c, d;
    cin >> n >> c >> d;
    set<int> s;
    ll p = 0, ans = 1e18;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(s.find(x) == s.end()){
            s.insert(x);
        }
        else p += c;
    }
    int j = 1, k = s.size();
    for(int i : s){
        ans = min(ans, 1LL*(k-j)*c+1LL*(i-j)*d);
        j++;
    }
    ans = min(ans, 1LL*k*c+d);
    cout << ans + p << '\n';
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
