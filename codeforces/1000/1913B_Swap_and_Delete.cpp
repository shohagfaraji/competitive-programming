#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
	int n, ans;
    string s, t;
    cin >> s;
    n = s.size();
    int o, l;
    o = count(full(s), '0');
    l = n - o, ans = n;
    for(int i = 0 ; i < n ; i++){
    	o -= (s[i] == '1');
    	l -= (s[i] == '0');
    	if(o < 0 || l < 0) continue;
    	ans = min(ans, n - i - 1);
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
