#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    if(s == "()"){
        cout << "NO" << '\n';
        return;
    }
    bool ck = true;
    for(int i = 1 ; i < n ; i++){
        if(s[i] == s[i-1]){
            ck = !ck;
            break;
        }
    }
    cout << "YES" << '\n';
    if(ck){
        cout << string(n, '(');
        cout << string(n, ')');
    } else {
        while(n--) cout << "()";
    }
    cout << '\n';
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