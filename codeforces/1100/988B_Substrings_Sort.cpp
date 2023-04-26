#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool bySize(string &a, string &b){
    return a.size() < b.size();
}

void Solve(){
    int n;
    cin >> n;
    string s[n];
    for(int i = 0 ; i < n ; i++) cin >> s[i];
    sort(s, s + n, bySize);
    bool ck = true;
    for(int i = 1 ; i < n ; i++){
        if(s[i].find(s[i-1]) != -1) continue;
        ck = false;
        break;
    }
    if(ck){
        cout << "YES" << '\n';
        for(string i : s){
            cout << i << '\n';
        }
    }
    else cout << "NO" << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
