#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    string s;
    cin >> s;
    int n = s.size();
    return !(n % 2 || s[0] == ')' || s[n-1] == '(');
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--){
        Solve() ? Y : N;
    }

    return 0;
}
