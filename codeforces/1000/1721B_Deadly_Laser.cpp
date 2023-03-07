#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
using namespace std;

void Solve(){
    int n, m, x, y, d;
    cin >> n >> m >> x >> y >> d;
    vector<pair<int,int>> a, b;
    for(int i = 0 ; i < n ; i++){
        a.pb({n-i, 1});
    }
    for(int i = 1 ; i < m ; i++){
        a.pb({n, i+1});
    }
    bool ck = 0;
    for(int i = 0 ; i < (m+n)-1 ; i++){
        if(abs(a[i].ff - x)+abs(a[i].ss - y) <= d){
            ck = 1;
            break;
        }
    }
    if(!ck){
        cout << (n + m) - 2 << '\n';
        return;
    }
    for(int i = 0 ; i < m ; i++){
        b.pb({1, i+1});
    }
    for(int i = 1 ; i < n ; i++){
        b.pb({i+1, m});
    }
    ck = 0;
    for(int i = 0 ; i < (m+n)-1 ; i++){
        if(abs(b[i].ff - x)+abs(b[i].ss - y) <= d){
            ck = 1;
            break;
        }
    }
    cout << (!ck ? (n + m) - 2 : -1) << '\n';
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

