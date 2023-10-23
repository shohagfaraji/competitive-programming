#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    set<int> o, l;
    reverse(full(s));
    for(int i = 0 ; i < n ; i++){
        if(s[i] == '0') o.insert(i);
        else l.insert(i);
    }
    ll ans = 0;
    for(int i = 0 ; i < n ; i++){
        if(!o.size()){
            cout << -1 << ' ';
            continue;
        }
        if(!o.count(i)){
            ans += (*o.begin() - *l.begin());
            l.erase(*l.begin());
            l.insert(*o.begin());
            o.erase(*o.begin());
        } else o.erase(i);
        cout << ans << ' ';
    }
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
