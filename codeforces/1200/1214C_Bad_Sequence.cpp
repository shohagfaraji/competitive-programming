#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    bool ck = true;
    stack<char> stk;
    for(int i = 0 ; i < n ; i++){
        if(s[i]==')'){
            if(stk.size()) stk.pop();
            else if(ck) ck = false;
            else break;
        } else stk.push(s[i]);
    }
    int sz = stk.size();
    if((!sz&&ck) || (sz==1&&!ck)){
        cout << "YES";
    } else cout << "NO";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
