#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int h, w, a[] = {-1, -1, -1, -1}, mx = -1;
    cin >> h >> w;
    char s[h][w];
    int ttl = 0;
    for(int i = 0 ; i < h ; i++){
        int t = 0;
        for(int j = 0 ; j < w ; j++){
            cin >> s[i][j];
            if(s[i][j] == '*'){
                t++;
                if(a[0] < 0){
                    a[0] = i;
                    a[1] = j;
                }
                if(t > mx) a[3] = j;
            }
        }

        ttl += t;
        if(t > mx){
            mx = t;
            a[2] = i;
        }
    }
    ++ttl;
    int b[4]; b[3] = a[1] ; b[0] = a[2];
    for(int i = a[0] ; i < h && s[i][a[1]] == '*' ; i++){
        if(s[i][a[1]] == '*') ttl--;
        b[2] = i;
    }
    for(int i = a[3] ; i >= 0 && s[a[2]][i] == '*' ; i--){
        if(s[a[2]][i] == '*') ttl--;
        b[1] = i;
    }
    bool ck = (a[0] != a[2] && a[1] != a[3] && b[1] != a[2] && b[2] != a[1]);
    cout << (!ttl && (ck) ? "YES" : "NO") << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
