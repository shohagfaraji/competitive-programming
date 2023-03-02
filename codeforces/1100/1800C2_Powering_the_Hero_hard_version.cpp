#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;
const int N = 1e9;

void Solve(){
    ll n, s = 0, mx = 0;
    cin >> n;
    priority_queue<int> p;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        p.push(x);
        if(!x){
            s += p.top();
            p.pop();
        }
    }
    cout << s << '\n';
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
