#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    string s, t;
    cin >> s >> t;

    n = s.size();

    vector<char> v;

    for(int i = 0 ; i < n ; i++){
        if(s[i] != t[i]) v.push_back('1');
        else v.push_back('0');
    }

    for(int i = 0 ; i < n ; i++) cout << v[i];

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
