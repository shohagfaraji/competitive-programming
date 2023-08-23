#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    long long s = 0;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(x == 1) c++;
        s += x;
    }
    bool ck = (n == 1) || (s < c + n);
    cout << (!ck ? "YES" : "NO") << '\n';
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