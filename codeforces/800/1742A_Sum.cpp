#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define pb push_back
#define mp make_pair
#define ff first
#define ss second
#define pair pair<int,int>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int a, b, c;
    cin >> a >> b >> c;

    if(a + b == c || a + c == b || b + c == a) Y;
    else N;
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
