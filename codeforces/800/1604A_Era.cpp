#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define pb push_back
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<pair<int,int>> a;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        a.pb({x, i+1});
    }
    a.pb({12,12});
    for(int i = 0 ; i < n ; i++){
        int x = a[i].ff - a[i].ss;
        if(a[i].ff > a[i].ss) c += x;
        a[i+1].ss += c;
    }
    cout << c << '\n';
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
