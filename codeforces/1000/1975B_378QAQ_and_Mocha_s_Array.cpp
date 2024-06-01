#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    sort(full(a));
    int x = (1ll<<31)-1;
    for(int i = 1 ; i < n ; i++){
        if(a[i] % a[0]){
            x = min(x, a[i]);
        }
    }
    for(int i = 1 ; i < n ; i++){
        if(!(a[i]%a[0])) continue;
        if(!(a[i]%x)) continue;
        cout << "NO";
        return;
    }
    cout << "YES";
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
