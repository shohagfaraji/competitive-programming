#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    string s[n];
    string t[n-1];
    for(string &i : s) cin >> i;
    for(string &i : t) cin >> i;
    int i, j;
    map<char,int> mp[m];
    for(i = 0 ; i < n ; i++){
        for(j = 0 ; j < m ; j++){
            mp[j][s[i][j]]++;
        }
    }
    for(i = 0 ; i < m ; i++){
        for(j = 0 ; j + 1 < n ; j++){
            mp[i][t[j][i]]--;
        }
    }
    string x = "";
    for(i = 0 ; i < m ; i++){
        for(auto c : mp[i])
            if(c.ss) x.pb(c.ff);
    }
    cout << x;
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
