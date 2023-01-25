#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define pb push_back
#define mp make_pair
#define full(x) x.begin(), x.end()
#define pair pair<int,int>
using namespace std;

void Solve(){
    int n, x, c = 0;
    cin >> n;
    vector<pair> v;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(x & 1){
            v.pb(mp(1, i+1));
            c++;
        }
        else v.pb(mp(0, i+1));
    }
    if(!c || (c == 2 && n == 3)) cout << "NO" << '\n';
    else{
        cout << "YES" << '\n';
        sort(full(v));
        if(c > 2) cout << v[n-1].ss << ' ' << v[n-2].ss << ' ' << v[n-3].ss << '\n';
        else cout << v[0].ss << ' ' << v[1].ss << ' ' << v[n-1].ss << '\n';
    }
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
