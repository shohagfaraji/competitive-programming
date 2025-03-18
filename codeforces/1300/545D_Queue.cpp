#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    sort(a.begin(), a.end());
    ll c = 0, ps = 0;
    for(int i = 0 ; i < n ; i++){
        if(a[i] < ps){
            c++;
        } else {
            ps += a[i];
        }
    }
    cout << n - c;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
