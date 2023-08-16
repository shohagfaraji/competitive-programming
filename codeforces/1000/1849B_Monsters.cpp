#include<bits/stdc++.h>
#define ss second
#define pb push_back
#define pair pair<int,int>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    vector<pair> a;
    for(int i = 1 ; i <= n ; i++){
        int x; cin >> x;
        if(!(x % k)){
            cout << i << ' ';
            continue;
        }
        a.pb({-(x % k), i});
    }
    sort(full(a));
    for(int i = 0 ; i < a.size() ; i++){
        cout << a[i].ss << ' ';
    }
    cout << '\n';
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