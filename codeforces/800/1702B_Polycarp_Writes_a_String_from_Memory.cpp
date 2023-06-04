#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    set<char> st;
    int n = s.size(), ans = 0;
    for(int i = 0 ; i < n ; i++){
        st.insert(s[i]);
        if(st.size() > 3){
            ans++;
            st.clear();
            st.insert(s[i]);
        }
    }
    cout << (st.size() ? ++ans : ans) << '\n';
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
