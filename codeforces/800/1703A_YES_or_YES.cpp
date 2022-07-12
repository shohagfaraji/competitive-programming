#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    string s;
    cin >> s;

    transform(s.begin(), s.end(), s.begin(), ::tolower);

    if(s == "yes") Y;
    else N;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
