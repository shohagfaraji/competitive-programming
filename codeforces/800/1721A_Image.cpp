#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    string s, t;
    cin >> s >> t;

    set<char> st;

    st.insert(s[0]);
    st.insert(s[1]);
    st.insert(t[0]);
    st.insert(t[1]);

    int n = st.size();

    cout << n-1 << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
