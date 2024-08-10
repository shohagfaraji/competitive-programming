#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(auto &i : a) cin >> i;
    for(auto &i : b) cin >> i;
    int sa = 0, sb = 0; 
    for(int i = 0 ; i < n ; i++) {
        if(a[i] == b[i]) continue;
        sa += (a[i] > 0);
        sb += (b[i] > 0);
    }
    for(int i = 0 ; i < n ; i++) {
        if(a[i] != b[i]) continue;
        if(a[i] > 0) {
            if(sa < sb) sa++;
            else sb++;
        } else if(a[i] < 0) {
            if(sa < sb) sb--;
            else sa--;
        }
    }
    cout << min(sa, sb);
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
