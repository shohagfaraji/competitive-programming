#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, k, c = 0;
    cin >> n >> k;
    vector<int> v(n+1);
    for(int i = 1 ; i <= n ; i++){
        cin >> v[i];
        if(abs(v[i] - i) % k != 0) c++;
    }
    if(!c) cout << 0 << '\n';
    else if(c == 2) cout << 1 << '\n';
    else cout << -1 << '\n';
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
