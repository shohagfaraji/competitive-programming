#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    set<string> st;
    for(int i = 1 ; i < n ; i++){
        string t = "";
        char c = s[i-1];
        t += c;
        t += s[i];
        st.insert(t);
    }
    cout << st.size() << '\n';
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
