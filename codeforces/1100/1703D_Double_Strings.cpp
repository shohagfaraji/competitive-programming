#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    string s[n];
    map<string,bool> mp;
    for(int i = 0 ; i < n ; i++){
        cin >> s[i];
        mp[s[i]] = true;
    }
    for(int i = 0 ; i < n ; i++){
        bool ck = false;
        for(int j = 1 ; j < s[i].size() ; j++){
            string pf = s[i].substr(0, j), sf = s[i].substr(j, s[i].size() - j);
            if(mp[pf] && mp[sf]) ck = true;
        }
        cout << ck;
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
