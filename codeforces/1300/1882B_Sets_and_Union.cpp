#include<bits/stdc++.h>
#define pb push_back
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, m;
    cin >> n;
    set<int> st;
    unordered_set<int> v[n];
    for(int i = 0 ; i < n ; i++){
        cin >> m;
        while(m--){
            int x;
            cin >> x;
            st.insert(x);
            v[i].insert(x);
        }
    }
    if(n == 1){
        cout << 0;
        return;
    }
    int ans = -1;
    for(int i : st){
        set<int> t;
        for(unordered_set<int> j : v){
            if(j.count(i)) continue;
            for(int k : j){
                t.insert(k);
            }
            ans = max(ans, (int) t.size());
        }
    }
    cout << max(0, ans);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
