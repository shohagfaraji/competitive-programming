#include<bits/stdc++.h>
using namespace std;

int lucky(int n){
    int mn = 10, mx = -1, r;
    while(n){
        r = n % 10;
        n /= 10;
        if(r > mx) mx = r;
        if(r < mn) mn = r;
    }
    return mx - mn;
}

void Solve(){
    int l, r;
    cin >> l >> r;
    int ele, lck, crnt = -1;
    lucky(ele);
    for(int i = l ; i <= min(l + 100, r) ; i++){
        lck = lucky(i);
        if(lck > crnt){
            crnt = lck;
            ele = i;
        }
    }
    cout << ele << '\n';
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