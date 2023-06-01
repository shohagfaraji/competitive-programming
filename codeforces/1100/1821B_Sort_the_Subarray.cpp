#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n), b(n);
    for(auto &i : a) cin >> i;
    for(auto &i : b) cin >> i;
    int l = -1, r = -1;
    for(int i = 0 ; i < n ; i++){
        if(a[i] != b[i]){
            r = i;
            if(l < 0) l = i;
        }
    }
    while(l > 0 && b[l-1] <= b[l]) l--;
    while(r < n - 1 && b[r] <= b[r+1]) r++;
    cout << l + 1 << ' ' << r + 1 << '\n';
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
