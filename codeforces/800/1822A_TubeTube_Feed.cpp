#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, t;
    cin >> n >> t;
    vector<int> a(n), b(n);
    bool ck = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        if(a[i] + i <= t) ck = 1;
    }
    for(int i = 0 ; i < n ; i++) cin >> b[i];
    int mx = -1, idx;
    for(int i = 0 ; i < n ; i++){
        if(mx < b[i] && a[i] + i <= t){
            mx = b[i];
            idx = i;
        }
    }
    cout << (!ck ? -1 : idx + 1) << '\n';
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
