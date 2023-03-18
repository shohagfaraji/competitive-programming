#include<bits/stdc++.h>
#define ff first
#define ss second
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    map<int,int> m;
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        m[x]++;
    }
    bool ck = 0;
    for(auto i : m){
//        cout << i.ff << ' ' << i.ss << '\n';
        if(i.ss > 2) ck = 1;
    }
    if(ck){
        cout << "NO" << '\n';
        return;
    }
    cout << "YES" << '\n';
    cout << m.size() << '\n';
    vector<int> v;
    for(auto i : m){
        cout << i.ff << ' ';
        --i.ss;
        if(i.ss) v.pb(i.ff);
    }
    cout << '\n' << v.size() << '\n';
    reverse(full(v));
    for(int i = 0 ; i < v.size() ; i++){
        cout << v[i] << ' ';
    }
    cout << '\n';

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
