#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n;
    m = (n<<1);
    bool b = 0, w = 1;
    char x = '#', y = '.';
    for(int i = 0 ; i < m ; i++){
        for(int k = 0 ; k < n ; k++){
            if(k & 1) cout << y << y;
            else cout << x << x;
        }
        if(i & 1) swap(x, y);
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
