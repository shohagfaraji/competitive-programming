#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll countRBS(string &s, int n){
    stack<int> st;
    ll cost = 0, x = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i]=='('){
            st.push(i);
        } else {
            if(!st.empty()){
                x = st.top();
                st.pop();
                cost += i - x;
            }
        }
    }
    return cost;
}

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    stack<int> st;
    int c, o;
    c = o = 0;
    string t(n, '?');
    for(int i = 0 ; i < n ; i++){
        if(s[i]=='('){
            st.push(i);
            t[i] = '(';
            o++;
        } else if(s[i]==')'){
            st.pop();
            t[i] = ')';
            o--;
        } else {
            if(!st.empty() && o > 0){
                t[i] = ')';
                st.pop();
                o--;
            } else {
                st.push(i);
                t[i] = '(';
                o++;
            }
        }
    }
    cout << countRBS(t, n);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
