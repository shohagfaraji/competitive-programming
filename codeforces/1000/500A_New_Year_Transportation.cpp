#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
#define mp make_pair
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pair pair<int,int>
using namespace std;

void Solve(){
    int n, t, s = 0, x;
    cin >> n >> t;
    --n;
    vector<pair> v;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        v.pb(mp(i+1, x));
    }
    bool ck = 0;
    while(s <= t){
        s += v[s].ss + 1;
        if(s == t){
            ck = true;
            break;
        }
        s--;
    }
    ck ? Y : N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
