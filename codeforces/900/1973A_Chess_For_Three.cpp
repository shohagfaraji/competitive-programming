#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    vector<int> a(3);
    for(auto &i : a) cin >> i;
    sort(full(a));
    int sm = a[0] + a[1] + a[2]; 
    if(!(sm % 2) || !(sm % 6)){
        int ans = 0;
        while((a[0]+a[1]>a[2])){
            a[0]--;
            a[1]--;
            ans++;
        }
        ans += min(a[2], a[0]+a[1]);
        cout << ans;
    } else cout << -1;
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
