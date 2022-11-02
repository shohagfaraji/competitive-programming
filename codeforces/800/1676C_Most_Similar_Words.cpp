#include<bits/stdc++.h>
using namespace std;

int deff(string &a, string &b, int c){
    int s = 0;
    for(int i = 0 ; i < c ; i++){
        s += abs(a[i] - b[i]);
    }
    return s;
}

int Solve(){
    int x, y;
    cin >> x >> y;

    string s[x];

    for(int i = 0 ; i < x ; i++) cin >> s[i];

    int ans = INT_MAX;

    for(int i = 0 ; i < x ; i++){
        for(int j = 0 ; j < x && i != j ; j++){
            ans = min(ans, deff(s[i], s[j], y));
        }
    }

    return ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
