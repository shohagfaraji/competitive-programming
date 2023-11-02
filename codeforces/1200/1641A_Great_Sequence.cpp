#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    int i, j, t;
    sort(full(a));
    vector<bool> ck(n, false);
    for(i = j = n - 1 ; i >= 0 ; i--){
        if(ck[i]) continue;
        if(!(a[i] % x)){
            t = a[i] / x;
            while(j > 0 && (ck[j] || a[j] > t)) j--;
            if(!ck[j] && a[j] == t){
                ck[i] = ck[j] = true;
                n -= 2;
            }
        }
    }
    cout << n;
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
