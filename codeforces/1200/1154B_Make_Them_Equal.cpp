#include<bits/stdc++.h>
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n;
    map<int,int> m;
    vector<int> a;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        if(!m[x]) a.pb(x);
        m[x] = 1;
    }
    if(a.size() <= 3){
        sort(full(a));
        if(a.size() == 2){
            x = a[1] - a[0];
            cout << (x & 1 ? x : (x>>1));
        } else if(a.size() == 3){
            x = a[2] - a[1];
            x = (a[1] - a[0] == x ? x : -1);
            cout << x;
        } else cout << 0;
    } else cout << -1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();
    cout << '\n';

    return 0;
}
