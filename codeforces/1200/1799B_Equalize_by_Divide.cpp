#include<bits/stdc++.h>
#define ff first
#define ss second
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<pair<int,int>> a(n);
    for(int i = 0 ; i < n ; i++){
        cin >> a[i].ff;
        a[i].ss = i + 1;
    }
    sort(full(a));
    if(n == 1 || a[0].ff == a[n-1].ff){
        cout << 0 << '\n';
    } else if(a[0].ff == 1){
        cout << -1 << '\n';
    } else {
        vector<pair<int,int>> q;
        while(a[0].ff != a[n-1].ff){
            for(int i = 1 ; i < n ; i++){
                while(a[i].ff > a[0].ff){
                    a[i].ff = (a[i].ff + a[0].ff - 1) / a[0].ff;
                    q.push_back({a[i].ss, a[0].ss});
                }
            }
            sort(full(a));
        }
        cout << q.size() << '\n';
        for(pair<int,int> i : q){
            cout << i.ff << ' ' << i.ss << '\n';
        }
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
