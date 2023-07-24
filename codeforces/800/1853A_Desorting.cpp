#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, mn = INT_MAX, c = 0, d = -12;
    cin >> n;
    vector<int> a(n);
    bool ck = 1, ck1 = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        if(i && a[i] >= a[i-1]){
            mn = min(mn, a[i]-a[i-1]);
            if(ck){
                d = mn;
                ck = 0;
            }
            if(d == mn && d == 1) c++;
        }
        if(i && a[i-1] > a[i]) ck1 = 1;
    }
    if(ck1) mn = INT_MAX;
    if(mn == INT_MAX){
        cout << 0 << '\n';
    } else if(c == n - 1){
        cout << 1 << '\n';
    } else cout << (mn / 2) + 1 << '\n';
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
