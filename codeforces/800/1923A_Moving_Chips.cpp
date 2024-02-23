#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, x, l = -1, r;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    for(int i = 0 ; i < n ; i++){
        if(a[i] == 1){
            if(l < 0) l = i;
            r = i;
        }
    }
    int c = 0;
    for(int i = l ; i < r ; i++){
        c += (a[i] == 0);
    }
    if(l == r) c = 0;
    cout << c;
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
