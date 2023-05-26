#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

bool ok(string &s){
    int o = 0, n = s.size();
    for(int i = 0 ; i < n ; i++){
        if(s[i] == '(') o++;
        else if(o) o--;
        else return 0;
    }
    return 1;
}

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    int o = count(full(s), '(');
    if(o != n - o){
        cout << -1 << '\n';
        return;
    }
    string r = s;
    reverse(full(r));
    if(ok(s) || ok(r)){
        cout << 1 << '\n';
        while(n--) cout << 1 << ' ';
        cout << '\n';
    } else {
        stack<int> st;
        vector<int> v(n, 2);
        for(int i = 0 ; i < n ; i++){
            if(s[i] == '('){
                st.push(i);
            } else if(!st.empty()){
                v[st.top()] = 1;
                v[i] = 1;
                st.pop();
            }
        }
        cout << 2 << '\n';
        for(int i = 0 ; i < n ; i++){
            cout << v[i] << ' ';
        }
        cout << '\n';
    }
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
