#include<bits/stdc++.h>
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define pair pair<int,int>
using namespace std;

void Solve(){
    int n, m;
    cin >> n;

    vector<pair> v;
    
    v.pb(mp(0,0));

    for(int i = 1 ; i <= n ; i++){
        v.pb(mp(i, 1));
    }

    m = 2 * n;
    
    vector<int> V(m);
    
    for(int i = 0 ; i < m ; i++) cin >> V[i];

    for(int i = 0 ; i < m ; i++){
        if(v[V[i]].ss){
            cout << v[V[i]].ff << " ";
            v[V[i]].ss = 0;
        }
    }

    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
