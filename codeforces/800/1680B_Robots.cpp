#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;
int Robot(string &s){
    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] == 'R') return i;
    }
}
void Solve(){
    int n, m, f = -1, c;
    cin >> n >> m;
    string s[n];
    for(int i = 0 ; i < n ; i++){
        cin >> s[i];
        c = count(full(s[i]), 'R');
        if(f == -1 && c) f = i;
    }
    int idx = Robot(s[f]);
    bool ck = 0;
    for(int i = 0 ; i < f ; i++){
        if(count(full(s[i]), 'R')){
            ck = 1;
            break;
        }
    }
    if(ck) N;
    else{
        for(int i = f ; i < n ; i++){
            for(int j = 0 ; j < idx ; j++){
                if(s[i][j] == 'R'){
                    ck = 1;
                    break;
                }
            }
            if(ck) break;
        }
        !ck ? Y : N;
    }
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
