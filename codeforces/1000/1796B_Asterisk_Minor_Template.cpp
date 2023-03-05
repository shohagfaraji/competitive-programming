#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s, t;
    cin >> s >> t;
    int n = s.size(), m = t.size();
    if(s[0] == t[0]){
        cout << "YES\n" << s[0] << "*" << '\n';
        return;
    }
    else if(s[n-1] == t[m-1]){
        cout << "YES\n" << "*" << s[n-1] << '\n';
        return;
    }
    else{
        for(int i = 1 ; i < n ; i++){
            string S = "";
            S += s[i-1];
            S += s[i];
            if(t.find(S) >= 0 && t.find(S) < t.size()){
                cout << "YES" << '\n';
                cout << "*" << S << "*" << '\n';
                return;
            }
        }
    }
    cout << "NO" << '\n';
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
