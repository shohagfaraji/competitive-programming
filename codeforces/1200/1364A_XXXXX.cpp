#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    int s = 0;
    for(auto &i : a){
        cin >> i;
        s += i;
    }
    int l, r, ans;
    l = r = ans = 0;
    for(int i = 0 ; i < n ; i++){
        l += a[i];
        r += a[n-i-1];
        if(l%x) ans = max(ans, i+1);
        if(r%x) ans = max(ans, i+1);
    }
    cout << (ans ? ans : -1);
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
