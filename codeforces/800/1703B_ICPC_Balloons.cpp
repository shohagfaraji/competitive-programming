#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, c = 0, d, e, f = 0;
    string s;
    cin >> n >> s;

    set <char> st;

    for(int i = 0 ; i < n ; i++){
        st.insert(s[i]);
    }
    d = st.size();
    e = d * 2 + (n - d);

    cout << e << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
