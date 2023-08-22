#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int l = 0, r = 0, rp = -1;
    for(int i = n - 1 ; i >= 0 ; i--){
        if(a[i] == a[n - 1] && r < k){
            r++; rp = i;
        }
    }
    for(int i = 0 ; i < rp ; i++){
        if(a[i] == a[0]) l++;
    }
    bool ck = (r == k && (l >= k || a[0] == a[n-1]));
    cout << (ck ? "YES" : "NO") << '\n';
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
