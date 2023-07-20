#include<bits/stdc++.h>
#define ff first
#define ss second
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, s = 0;
    cin >> n;
    vector<pair<int,int> > a(n);
    for(int i = 0 ; i < n ; i++){
        cin >> a[i].ff;
        a[i].ff *= -1;
        a[i].ss = i + 1;
    }
    sort(full(a));
    for(int i = 0 ; i < n ; i++){
        s += ((a[i].ff * i) - 1);
    }
    cout << -s << '\n';
    for(int i = 0 ; i < n ; i++){
        cout << a[i].ss << ' ';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}

