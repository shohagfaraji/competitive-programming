#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

bool ck(char b){return b == 'b' || b == 'B';}

void Solve(){
    string s, t = "";
    cin >> s;
    int n = s.size(), b, B;
    b = B = 0;
    for(int i = n - 1 ; i >= 0 ; i--){
        if(ck(s[i])){
            if(s[i] == 98) b++;
            else B++;
            continue;
        }
        if(s[i] >= 97){
            if(b) b--;
            else t.push_back(s[i]);
        } else {
            if(B) B--;
            else t.push_back(s[i]);
        }
    }
    reverse(full(t));
    cout << t;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
