#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> v(2 * n);
    for(int i = 0 ; i < 2 * n ; i++){
        cin >> v[i];
        if(v[i] & 1) c++;
    }
    return c == n;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve() ? Y : N;

    return 0;
}
