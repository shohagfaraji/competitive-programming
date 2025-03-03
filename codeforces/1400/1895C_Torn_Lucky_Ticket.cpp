#include<bits/stdc++.h>
#define ss second
#define ll long long
using namespace std;

int digSum(string &s){
    int n = stoll(s);
    int sum = 0;
    while(n > 0){
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

ll same(map<pair<int,int>,int> &mp){
    ll ans = 0;
    for(auto &pair : mp){
        ans += 1ll * pair.ss * pair.ss;
    }
    return ans;
}

ll partial(vector<string> &s, map<pair<int,int>,int> &mp, int &idx){
    ll ans = 0;
    int n = s[idx].size();
    for(int i = 1 ; i < n ; i++){
        int len = n + i, ls = 0, rs = 0;
        if(len & 1) continue;
        for(int j = 0 ; j < (len>>1) ; j++){
            ls += int(s[idx][j] - '0');
        }
        for(int j = (len>>1) ; j < n ; j++){
            rs += int(s[idx][j] - '0');
        }
        if(rs >= ls) continue;
        int nd = ls - rs;
        if(mp.find({i, nd}) != mp.end())
            ans += 1ll * mp[{i, nd}];
    }
    for(int i = 1 ; i < n ; i++){
        int len = n + i, ls = 0, rs = 0;
        if(len & 1) continue;
        int k = n - (len>>1);
        for(int j = k ; j < n ; j++){
            ls += int(s[idx][j] - '0');
        }
        for(int j = 0 ; j < k ; j++){
            rs += int(s[idx][j] - '0');
        }
        if(rs >= ls) continue;
        int nd = ls - rs;
        if(mp.find({i, nd}) != mp.end())
            ans += 1ll * mp[{i, nd}];
    }
    return ans;
}

void Solve() {
    int n;
    cin >> n;
    vector<string> s(n);
    map<pair<int, int>,int> mp;
    for(int i = 0; i < n; i++) {
        cin >> s[i];
        mp[{s[i].size(), digSum(s[i])}]++;
    }
    ll ans = 0;
    for(int i = 0 ; i < n ; i++){
        ans += partial(s, mp, i);
    }
    ans += same(mp);
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
