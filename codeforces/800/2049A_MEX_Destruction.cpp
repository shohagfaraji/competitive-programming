#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int l = -1, r = -1;
    for(int i = 0 ; i < n ; i++){
        if(a[i] && l < 0) l = i;
        if(a[n-i-1] && r < 0) r = n-i-1;
    }
    int mn1, mn2;
    mn1 = mn2 = 121212;
    for(int i = l ; i <= r ; i++){
        if(mn1 >= a[i]){
            mn2 = mn1;
            mn1 = a[i];
        } else if(mn2 > a[i]){
            mn2 = a[i];
        }
    }
    if(l < 0 && r < 0){
        cout << 0;
    } else {
        cout << (mn1 == 0 ? 2 : 1);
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
