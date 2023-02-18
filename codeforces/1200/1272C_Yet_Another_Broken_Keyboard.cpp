#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve(){
    int n, k;
    string s;
    cin >> n >> k >> s;
    set<char> st;
    for(int i = 0 ; i < k ; i++){
        char c; cin >> c;
        st.insert(c);
    }
    for(int i = 0 ; i < n ; i++){
        st.find(s[i]) != st.end() ? s[i] = '1' : s[i] = '0';
    }
    ll S = 0;
    for(int i = 0, j ; i < n ; i++){
        j = i;
        if(s[j] == '1'){
            while(j < n && s[j] == '1') j++;
            int c = j - i;
            S += c * 1LL * (c + 1) / 2;
        }
        i = j;
    }
    cout << S << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
