#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++) cin >> v[i];
    sort(full(v));
    ll s = 1;
    bool ck = 0;
    for(int i = 1 ; i < n ; i++){
        if(v[i] > s){
            ck = 1;
            break;
        }
        s += v[i];
    }
    !(ck || (n == 1 && v[0] != 1)) ? Y : N;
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