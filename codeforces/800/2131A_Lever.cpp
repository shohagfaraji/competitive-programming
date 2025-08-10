#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    int ans = 1;
    for(int i = 0 ; i < n ; i++){
        int b;
        cin >> b;
        if(a[i] > b){
            ans += (a[i] - b);
        }
    }
    cout << ans;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--) {
        Solve();
        cout << '\n';
    }

    return 0;
}
