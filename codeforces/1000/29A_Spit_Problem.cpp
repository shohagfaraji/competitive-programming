#include<bits/stdc++.h>
#define Y "YES"
#define N "NO"
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define pair pair<int,int>
using namespace std;

bool Solve(){
    int n;
    cin >> n;

    vector<pair> v;

    for(int i = 0 ; i < n ; i++){
        int x, y, z;
        cin >> x >> y;
        z = x + y;
        v.pb(mp(x, z));
    }

    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            if(v[i].ff == v[j].ss){
                if(v[i].ss == v[j].ff){
                    return true;
                }
            }
        }
    }
    return false;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << (Solve() ? Y : N) << '\n';

    return 0;
}