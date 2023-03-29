#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, m, s = 0;
    cin >> n>> m;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        s += x;
    }
    s == m ? Y : N;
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
