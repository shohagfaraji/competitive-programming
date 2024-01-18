#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k = 0;
    string a, b, c;
    cin >> n >> a >> b >> c;
    for(int i = 0 ; i < n ; i++){
        k += (a[i]==c[i] || b[i]==c[i]);
    }
    cout << (k != n ? "YES" : "NO");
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
