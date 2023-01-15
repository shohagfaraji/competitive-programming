#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x, y, c = 0, p;
    cin >> n >> x >> y;
    if(x || y) p = (n - 1) % max(x, y);
    if((x && y) || !(x + y) || p) cout << -1 << '\n';
    else{
        int m = max(x, y), s = 1;
        for(int i = 1 ; i < n ; i++){
            for(int j = 0 ; j < m ; j++){
                cout << s << ' ';
                c++;
                if(c == m) s += c + 1;
                else if(c % m == 0) s += m;
                if(c == n - 1) break;
            }
            if(c >= n - 1) break;
        }
        cout << '\n';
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

