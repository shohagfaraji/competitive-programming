#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, x, y;
    cin >> n;
    bool ck = 0;
    for(int i = 0 ; i < n ; i++) {
        cin >> x;
        y = sqrt(x);
        if(y * y != x) ck = 1;
    }
    ck ? Y : N;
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
