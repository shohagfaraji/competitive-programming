#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve() {
    int n;
    cin >> n;
    vector<pair<int,int>> a(n);
    vector<int> c((n<<1)+2, 0);
    vector<int> s((n<<1)+2);
    int mx = 0;
    for(int i = 0 ; i < n ; i++) {
        cin >> a[i].ff >> a[i].ss;
        if(a[i].ff == a[i].ss){
            c[a[i].ff]++;
            s[a[i].ff] = 1;
        }
        mx = max(mx, a[i].ss);
    }
    for(int i = 1 ; i <= mx ; i++){
        s[i] += s[i-1];
    }
    bool ck;
    for(int i = 0 ; i < n ; i++) {
        if(a[i].ff != a[i].ss){
            ck = (s[a[i].ss] - s[a[i].ff-1]) < (a[i].ss - a[i].ff + 1);
        } else {
            ck = c[a[i].ff] <= 1;
        }
        cout << ck;
    }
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
