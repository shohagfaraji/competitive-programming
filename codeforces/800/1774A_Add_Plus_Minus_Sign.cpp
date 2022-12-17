#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

string Solve(){
    int n;
    string s, t = "";
    cin >> n >> s;
    bool ck = 1;
    if(s[0] == '0'){
        for(int i = 1 ; i < n ; i++){
            if(s[i] == '1'){
                if(ck){
                    t += '+';
                    ck = 0;
                }
                else{
                    t += '-';
                    ck = 1;
                }
            }
            else t += '+';
        }
    }
    else{
        for(int i = 1 ; i < n ; i++){
            if(s[i] == '1'){
                if(ck){
                    t += '-';
                    ck = 0;
                }
                else{
                    t += '+';
                    ck = 1;
                }
            }
            else t += '+';
        }
    }
    return t;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        cout << Solve() << '\n';
    }

    return 0;
}
