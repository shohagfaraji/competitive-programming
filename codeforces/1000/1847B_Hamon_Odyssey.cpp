#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0, k = 0;
    cin >> n;
    vector<int> a(n);
    int ans = (1<<30) - 1, l = 0;
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
        if(!i) ans = a[i];
        else ans &= a[i];
        if(ans) k++;
    }
    if(ans){
        cout << 1 << '\n';
        return;
    }
    ans = (1<<30) - 1;
    for(int i = 0 ; i < n ; i++){
        ans &= a[i];
        if(!ans){
            ans = (1<<30) - 1;
            c++;
            l = i;
        }
    }
    cout << c << '\n';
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
