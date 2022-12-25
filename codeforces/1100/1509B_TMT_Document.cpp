#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, a, c;
    string s;
    cin >> n >> s;
    bool ck = 0;
    a = count(full(s), 'T'), c = n - a;
    if(a != 2 * c){
        N;
        return;
    }
    a = c = 0;
    for(int i = 0 ; i < n ; i++){
        if(s[i] == 'T') a++;
        else{
            c++;
            if(c > a){
                ck = 1;
                break;
            }
        }
    }
    if(ck){
        N;
        return;
    }
    a = c = 0;
    for(int i = n - 1 ; i >= 0 ; i--){
        if(s[i] == 'T') a++;
        else{
            c++;
            if(c > a){
                ck = 1;
                break;
            }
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
