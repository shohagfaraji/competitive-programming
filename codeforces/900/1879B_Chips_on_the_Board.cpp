#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    ll n, a = 0, b = 0;
    cin >> n;
    int mnA, mnB;
    mnA = mnB = INT_MAX;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        mnA = min(mnA, x);
        a += x;
    }
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        mnB = min(mnB, x);
        b += x;
    }
    ll s1 = a + (n * mnB);
    ll s2 = b + (n * mnA);
    cout << min(s1, s2);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
