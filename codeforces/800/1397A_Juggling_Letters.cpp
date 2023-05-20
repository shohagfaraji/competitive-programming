#include<bits/stdc++.h>
#define ff first
#define ss second
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    int n;
    cin >> n;
    map<char,int> m;
    for(int i = 0 ; i < n ; i++){
        string s;
        cin >> s;
        for(int j = 0 ; j < s.size() ; j++){
            m[s[j]]++;
        }
    }
    for(auto i : m){
        if(i.ss % n) return 0;
    }
    return 1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve() ? Y : N;
    }

    return 0;
}
