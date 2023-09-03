#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, m;
    cin >> n >> m;
    unordered_set<int> s;
    stack<int> stk;
    for(int i = 1 ; i <= m ; i++){
        int x; cin >> x;
        if(!s.count(x) && s.size() < n){
            s.insert(x);
            stk.push(i);
        }
    }
    n -= s.size();
    while(n-- > 0) cout << -1 << ' ';
    while(!stk.empty()){
        cout << stk.top() << ' ';
        stk.pop();
    }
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
