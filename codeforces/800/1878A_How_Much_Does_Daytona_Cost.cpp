#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES"
#define N cout << "NO"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    bool ck = false;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        if(k == x) ck = 1;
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
        cout << '\n';
    }

    return 0;
}
