#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), k;
    set<char> st;
    for(int i = 0 ; i < n ; i++){
        if(st.find(s[i]) == st.end()){
            st.insert(s[i]);
        }
        else break;
    }
    bool ck = true;
    k = st.size();
    for(int i = k ; i < n ; i++){
        if(s[i] != s[i - k]) ck = false;
    }
    ck ? Y : N;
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
