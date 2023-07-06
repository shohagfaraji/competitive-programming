#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    vector<int> a(n), b;
    for(auto &i : a) cin >> i;
    for(int i = 1 ; i < n ; i++){
        b.push_back(abs(a[i] - a[i-1]));
    }
    sort(full(b), greater<int>());
    int s = 0;
    for(int i = k - 1 ; i < b.size() ; i++){
        s += b[i];
    }
    cout << s << '\n';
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
