#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    string s, t = "meow";
    cin >> n >> s;
    transform(s.begin(), s.end(), s.begin(), ::tolower);
//    t = s[0];
    int c = 0, d = 0;
    set<char> st;
    for(int i = 0 ; i < n ; i++){
        st.insert(s[i]);
    }
    if(st.size() != 4) N;
    else{
        int u, v, w, x, i;
        u = v = w = x = i = 0;
        while(s[i] == 'm'){
            i++;
            u = 1;
        }
        while(u && s[i] == 'e'){
            i++;
            v = 1;
        }
        while(v && s[i] == 'o'){
            i++;
            w = 1;
        }
        while(w && s[i] == 'w'){
            i++;
            x = 1;
        }
        (u && v && w && x && i == n) ? Y : N;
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
