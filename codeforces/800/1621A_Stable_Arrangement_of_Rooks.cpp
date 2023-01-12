#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k, a, b;
    cin >> n >> k;
    a = n - (n / 2);
    if(k > a) cout << -1 << '\n';
    else if(n == 1 && k == 1) cout << 'R' << '\n';
    else{
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                if(!(j & 1) && i == j && k){
                    cout << 'R';
                    k--;
                }
                else cout << '.';
            }
            cout << '\n';
        }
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
