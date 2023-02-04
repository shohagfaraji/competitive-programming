#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if(n == 1) cout << -1 << '\n';
    else{
        int m = n - 1;
        if(m % 3){
            for(int i = 0 ; i < m ; i++){
                cout << 2;
            }
            cout << 3 << '\n';
            return;
        }
        for(int i = 1 ; i < m ; i++){
                cout << 2;
            }
            cout << 33 << '\n';
    }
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
