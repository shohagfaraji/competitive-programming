#include<bits/stdc++.h>
#define pb push_back
using namespace std;

void Solve(){
    int n, m, x;
    cin >> n >> m;
    vector<string> a(n);
    for(string &s : a) cin >> s;
    unordered_set<int> s;
    for(int i = 0 ; i < m ; i++){
        int mx = -1, idx = -1;
        for(int j = 0 ; j < n ; j++){
            x = a[j][i] - '0';
            if(mx < x){
                mx = x;
                idx = j;
            }
        }
        for(int j = 0 ; j < n ; j++){
            x = a[j][i] - '0';
            if(x == mx) s.insert(j);
        }
    }
    cout << s.size();
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
