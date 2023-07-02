#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, q;
    cin >> n >> q;
    vector<int> a(n+1);
    ll s = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        s += a[i];
    }
    sort(full(a), greater<int>());
    for(int i = 1 ; i < n ; i++){
        a[i] += a[i-1];
    }
    while(q--){
        int x; cin >> x;
        if(x > s){
            cout << -1 << '\n';
            continue;
        }
        bool ck = 1;
        int l = 0, h = n - 1;
        while(h - l > 1){
            int m = l + (h - l) / 2;
            if(a[m] == x){
                cout << m + 1 << '\n';
                ck = 0;
                break;
            }
            if(a[m] < x) l = m;
            else h = m;
        }
        if(ck){
            cout << (a[l] >= x ? l : h) + 1<< '\n';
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
