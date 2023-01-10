#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size(), c = 0, d = 0;
    map<char,int> m;
    for(int i = 0 ; i < n ; i++){
        m[s[i]]++;
    }
    for(auto i : m){
        if(i.ss & 1) c++;
    }
    if(c <= 1) cout << "First" << '\n';
    else cout << (c & 1 ? "First" : "Second") << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
