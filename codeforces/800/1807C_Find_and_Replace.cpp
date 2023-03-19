#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, c = 0;
    string s;
    cin >> n >> s;
    vector<int> v;
    bool f;
    for(int i = 0 ; i < n ; i++){
        c = 0, f = 0;
        for(int j = i+1 ; j < n ; j++){
            if(s[i] != s[j]) c++;
            else if(s[i] == s[j]){
                f = 1;
                break;
            }
        }
        if(f) v.pb(c);
    }
    bool ck = 0;
    for(int i = 1 ; i < n ; i++){
        if(s[i] == s[i - 1]){
            ck = 1;
            break;
        }
    }
    for(int i = 0 ; i < v.size() ; i++){
        if(v[i] && !(v[i] & 1)){
            ck = 1;
            break;
        }
    }
    !ck ? Y : N;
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
