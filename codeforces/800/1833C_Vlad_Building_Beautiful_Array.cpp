#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m, k, c = 0;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] & 1) c++;
    }
    if(c == n || !c){
        cout << "YES\n";
        return;
    }
    sort(full(v));
    bool ck = ((v[0] & 1) ? 1 : 0);
    for(int i = 1 ; i < n ; i++){
        if(v[i] % 2 == ck) continue;
        if(abs(v[i] - v[0]) % 2 != ck){
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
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
