#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(int i = 0 ; i < n ; i++) cin >> a[i];
    bool ck = 0;
    ll d = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> b[i];
        d = max(d, 1LL * (a[i] - b[i]));
        if(a[i] < b[i]) ck = 1;
    }
    if(ck) return 0;
    for(int i = 0 ; i < n ; i++){
        if(a[i] - b[i] != d && b[i]){
            return 0;
        }
    }
    return 1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve() ? Y : N;
    }

    return 0;
}
