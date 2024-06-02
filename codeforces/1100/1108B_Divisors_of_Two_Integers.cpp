#include<bits/stdc++.h>
#define pb push_back
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> a(n);
    for(auto &i : a) cin >> i;
    sort(full(a));
    vector<int> b;
    map<int,int>mp;
    for(int i = 0 ; i < n ; i++){
        if(a[n-1]%a[i] or mp.find(a[i])!=mp.end()){
            b.pb(a[i]);
        } else mp[a[i]] = 1;
    }
    cout << b[b.size()-1] << ' ' << a[n-1];
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
