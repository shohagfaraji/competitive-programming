#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s;
    cin >> n >> s;
    int sq = sqrt(n);
    bool ck = true;
    if(sq * sq == n){
        int c = 0, i = 0;
        while(i < n && s[i]=='1') i++;
        for( ; i < n ; i++){
            if(s[i]=='0') c++;
            else break;
        }
        c += 2;
        if(c * c == n){
            char t[c][c];
            int k = 0;
            for(int i = 0 ; i < c ; i++){
                for(int j = 0 ; j < c ; j++){
                    t[i][j] = s[k++];
                }
            }
            for(int i = 0 ; i < c && ck ; i++){
                ck &= (t[0][i]!='0');
            }
            for(int i = 0 ; i < c && ck ; i++){
                ck &= (t[i][0]!='0');
            }
            for(int i = 0 ; i < c && ck ; i++){
                ck &= (t[c-1][i]!='0');
            }
            for(int i = 0 ; i < c && ck ; i++){
                ck &= (t[i][c-1]!='0');
            }
            for(int i = 1 ; i + 2 < c ; i++){
                for(int j = 1 ; j + 2 < c ; j++){
                    ck &= (t[i][j]!='1');
                }
            }
        } else {
            ck = false;
        }
    } else {
        ck = false;
    }
    cout << (ck ? "YES" : "NO");
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
