#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, sum = 0, p = 0;
    char c;
    string s, S;
    cin >> n >> c >> s;

    S = s + s;
    for(int i = 0 ; i < 2*n ; i++){
        if(S[i] == c){
            while(S[i] != 'g' && i < 2*n){
                p++;
                i++;
                if(S[i] == 'g') break;
            }
        }
        sum = max(sum, p);
        p = 0;
    }
    cout << sum << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}

