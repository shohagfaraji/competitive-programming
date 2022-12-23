#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, a = 0, c = 0;
    string s;
    cin >> n >> s;
    for(int i = 0 ; i < n ; i++){
        set<char> st;
        for(int j = i ; j < n ; j++){
            if(s[j] <= 90) break;
            st.insert(s[j]);
        }
        c = max(c, (int) st.size());
    }
    return c;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
