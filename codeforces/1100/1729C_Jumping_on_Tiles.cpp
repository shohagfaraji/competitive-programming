#include<bits/stdc++.h>
#define ff first
#define ss second
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    char mn = min(s[0], s[n - 1]), mx;
    mx = max(s[0], s[n - 1]);
    vector<pair<char,int>> v;
    v.push_back({'a', 0});
    for(int i = 1 ; i < n - 1 ; i++){
        if(s[i] >= mn && s[i] <= mx){
            v.push_back({s[i], i + 1});
        }
    }
    sort(full(v));
    if(s[0] == mn){
        v[0].ff = s[0]; v[0].ss = 1;
        v.push_back({s[n - 1], n});
    } else {
        v[0].ff = s[n - 1]; v[0].ss = n;
        v.push_back({s[0], 1});
    }
    int c = v.size(), S = 0;
    for(int i = c - 1 ; i ; i--){
        S = S + abs((v[i].ff - 96) - (v[i - 1].ff - 96));
    }
    cout << S << ' ' << c << '\n';
    if(s[0] != v[0].ff) reverse(full(v));
    for(int i = 0 ; i < c ; i++){
        cout << v[i].ss << ' ';
    }
    cout << '\n';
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
