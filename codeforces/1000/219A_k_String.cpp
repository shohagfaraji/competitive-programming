#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve(){
    int n, m;
    string s;
    cin >> n >> s;
    m = s.size();
    map<char,int> mp;
    for(int i = 0 ; i < m ; i++){
        mp[s[i]]++;
    }
    bool ck = 0;
    for(auto i : mp){
        if(i.ss % n){
            ck = 1;
            break;
        }
    }
    if(ck) cout << -1 << '\n';
    else{
        string t = "";
        int mm = mp.size();
        for(auto i : mp){
            for(int j = 0 ; j < i.ss / n ; j++){
                t += i.ff;
            }
        }
        for(int i = 0 ; i < n ; i++){
            cout << t;
        }
        cout << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
