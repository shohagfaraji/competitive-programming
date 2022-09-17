#include<bits/stdc++.h>
#define mp make_pair
#define pb push_back
#define ff first
#define ss second
using namespace std;


void Solve(){
    int n, a, b, c, d, s = 0;
    cin >> n;

    vector<pair<int,int> > vp;

    for(int i = 0 ; i < n ; i++){
        cin >> a >> b >> c >> d;
        s = a + b + c + d;
        vp.pb(mp(s, -i));
    }

    sort(vp.rbegin(), vp.rend());

    for(int i = 0 ; i < n ; i++){
        if(vp[i].ss == 0){
            cout << ++i << '\n';
            return;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
