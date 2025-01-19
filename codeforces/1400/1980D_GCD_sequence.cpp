#include<bits/stdc++.h>
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<int> a(n+1), b(n+1);
    for(int i = 1 ; i <= n ; i++){
        cin >> a[i];
    }
    for(int i = 1 ; i + 1 <= n ; i++){
        b[i] = __gcd(a[i], a[i + 1]);
    }
    vector<bool> p(n+1), s(n+1);
    p[0] = p[1] = s[n-1] = s[n] = true;
    for(int i = 2 ; i < n ; i++){
        p[i] = p[i-1] & (b[i] >= b[i-1]);
    }
    for(int i = n - 2 ; i ; i--){
        s[i] = s[i+1] & (b[i] <= b[i+1]);
    }
    if(s[2] || p[n-2]){
        cout << "YES";
        return;
    }
    b[0] = -131, b[n] = INT_MAX;
    int x;
    for(int i = 2 ; i < n ; i++){
        x = __gcd(a[i-1], a[i+1]);
        if((x >= b[i-2] && p[i-2]) && (x <= b[i+1] && s[i+1])){
            cout << "YES";
            return;
        }
    }
    cout << "NO";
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
