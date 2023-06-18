#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    int j = 0;
    set<int> s;
    vector<int> v(101, 0);
    for(int i = 0 ; i < n ; i++){
        int x; cin >> x;
        s.insert(x);
        v[x]++;
    }
    bool ck = 0;
    for(int i = 1 ; i < n ; i++){
        if(v[i-1] < v[i]){
            ck = 1;
            break;
        }
    }
    for(int i = 0 ; i < s.size() ; i++){
        if(v[i]) continue;
        ck = 1;
    }

    cout << (!ck ? "YES" : "NO") << '\n';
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
