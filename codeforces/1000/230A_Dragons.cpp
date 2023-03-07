#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n; ll s;
    cin >> s >> n;
    vector<pair<int,int>> v;
    for(int i = 0 ; i < n ; i++){
        int x, y;
        cin >> x >> y;
        v.pb({x, y});
    }
    sort(full(v));
    bool ck = 0;
    for(int i = 0 ; i < n ; i++){
        if(s <= v[i].ff){
            ck = 1;
            break;
        }
        else s += v[i].ss;
    }
    !ck ? Y : N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
