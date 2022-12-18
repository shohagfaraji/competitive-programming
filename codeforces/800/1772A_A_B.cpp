#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    string s;
    cin >> s;
    int a = (s[0] - 48) + (s[2] - 48);
    return a;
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
