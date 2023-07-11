#include<bits/stdc++.h>
#define ff first
#define ss second
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, i, j;
    cin >> n >> m >> i >> j;
    vector<pair<int,int>> crnrs{
        {1, 1}, {1, m},
        {n, 1}, {n, m}
    }, a(4);
    a[0].ff = -(abs(i - crnrs[0].ff) + abs(i - crnrs[0].ss));
    a[1].ff = -(abs(i - crnrs[1].ff) + abs(i - crnrs[1].ss));
    a[2].ff = -(abs(i - crnrs[2].ff) + abs(i - crnrs[2].ss));
    a[3].ff = -(abs(i - crnrs[3].ff) + abs(i - crnrs[3].ss));
    a[0].ss = 0; a[1].ss = 1; a[2].ss = 2; a[3].ss = 3;
    sort(full(a));
    cout << crnrs[a[0].ss].ff << ' ' << crnrs[a[0].ss].ss << ' ';
    if(a[0].ss == 1) {
        cout << crnrs[2].ff << ' ' << crnrs[2].ss << '\n';
    } else if(a[0].ss == 2) {
        cout << crnrs[1].ff << ' ' << crnrs[1].ss << '\n';
    } else if(!a[0].ss) {
        cout << crnrs[3].ff << ' ' << crnrs[3].ss << '\n';
    } else {
        cout << crnrs[0].ff << ' ' << crnrs[0].ss << '\n';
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
