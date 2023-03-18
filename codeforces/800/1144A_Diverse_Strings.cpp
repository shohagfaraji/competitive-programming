#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    string s;
    cin >> s;
    int n = s.size();
    sort(full(s));
    for(int i = 0 ; i < n ; i++){
        if(s[i] != s[0]+i) return 0;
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
