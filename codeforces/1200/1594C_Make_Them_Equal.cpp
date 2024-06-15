#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    char c;
    string s;
    cin >> n >> c >> s;
    if(count(full(s), c)==n){
        cout << 0;
        return;
    }
    int x, f;
    x = f = 0;
    for(int i = n-1 ; i >= (n>>1) ; i--){
        if(s[i]==c){
            f = 1;
            x = i + 1;
            break;
        }
    }
    if(f){
        cout << 1 << '\n';
        cout << x;
    } else {
        cout << 2 << '\n';
        cout << n << ' ' << n-1;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
