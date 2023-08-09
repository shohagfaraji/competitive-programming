#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define pb push_back
using namespace std;

void Solve(){
    int n, p, q;
    cin >> n;
    p = (n * (n - 1)) / 2;
    map<int,int> m;
    ll mx = -(1 << 33), x;
    for(int i = 0 ; i < p ; i++){
        cin >> x;
        m[x]++;
        mx = max(mx, 1LL * x);
    }
    auto i = m.begin();
    q = n - 1;
    while(q){
        while(i->ss){
            cout << i->ff << ' ';
            i->ss -= q--;
        }
        i++;
    }
    cout << mx << '\n';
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
