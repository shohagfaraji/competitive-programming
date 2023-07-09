#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    string s;
    cin >> s;
    int n = s.size();
    string t = "", x = "";
    for(int i = n - 1 ; i >= 0 ; i--){
        if(t.empty() || s[i] <= t.back()){
            t.push_back(s[i]);
        } else {
            int p = (int) (s[i]+1);
            x += (char) min(p, 57);
        }
    }
    t += x;
    sort(full(t));
    cout << t << '\n';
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
