#include<bits/stdc++.h>
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
using namespace std;

void Solve();
string WhichOne(string &x, string &y);

string WhichOne(string &x, string &y){
    int m, n;
    m = x.size();
    n = y.size();

    if(n < m) return y;
    return x;
}

void Solve(){
    int n, m;
    cin >> n >> m;

    vector<pair<string,string>> v;

    for(int i = 0 ; i < m ; i++){
        string s, t;
        cin >> s >> t;
        v.pb(mp(s,t));
    }

    vector<string> vs;

    for(int i = 0 ; i < n ; i++){
        string s;
        cin >> s;
        vs.pb(s);

        for(int j = 0 ; j < m ; j++){
            if(vs[i] == v[j].ff || vs[i] == v[j].ss){
                cout << WhichOne(v[j].ff, v[j].ss) << ' ';
                break;
            }
        }
    }
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
