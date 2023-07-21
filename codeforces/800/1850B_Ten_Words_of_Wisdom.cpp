#include<bits/stdc++.h>
#define ff first
#define ss second
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<pair<int,int>> a(n);
    for(int i = 0 ; i < n ; i++){
        cin >> a[i].ff >> a[i].ss;
    }
    int p = 0, mx = -1;
    for(int i = 0 ; i < n ; i++){
        if(a[i].ff <= 10){
            if(mx < a[i].ss){
                mx = a[i].ss;
                p = i + 1;
            }
        }
    }
    cout << p << '\n';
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
