#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    getline(cin, s);
    
    set<char> st;
    
    int n = s.size(), m = 0;
    
    for(int i = 0 ; i < n ; i++){
        if(s[i] >= 97 && s[i] <= 122){
            st.insert(s[i]);
        }
    }
    
    m = st.size();
    
    cout << m << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
