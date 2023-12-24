#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    ll n;
    string s;
    cin >> n >> s;
    ll ans = 0;
    unordered_set<char> st;
    for(int i = 0 ; i < n ; i++){
    	st.insert(s[i]);
    	ans += st.size();
    }
    cout << ans;
}

signed main(){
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
