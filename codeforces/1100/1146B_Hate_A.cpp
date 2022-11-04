#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

string Solve(){
    string S, s_ = "", sad = ":(";
    cin >> S;

    int n = S.size(), p, q;

    p = count(full(S), 'a');
    q = (n - p) / 2;

    if((n - p) & 1) return sad;

    for(int i = 0 ; i < n ; i++){
        if(S[i] != 'a') s_ += S[i];
        else if(i >= (n - q)) return sad;
    }

    for(int i = 0 ; i < q ; i++){
        if(s_[i] != s_[q + i]) return sad;
    }

    s_.clear();

    for(int i = 0 ; i < n - q ; i++){
        s_ += S[i];
    }

    return s_;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    cout << Solve() << '\n';

    return 0;
}
