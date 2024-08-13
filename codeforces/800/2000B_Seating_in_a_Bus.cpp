#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> a(n+2, 0);
    int x, ck = 1, p = 1, q = 1;
    for(int i = 0 ; i < n ; i++){
        cin >> x;
        a[x] = 1;
        if(i) ck &= (a[x-1] | a[x+1]);
    }
    cout << (ck ? "YES" : "NO");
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
