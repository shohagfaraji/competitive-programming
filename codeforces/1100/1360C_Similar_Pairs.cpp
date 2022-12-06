#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

int Solve(){
    int n, b = 0, c = 0;
    cin >> n;
    vector<int> v(n);
    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        if(v[i] & 1) c++;
    }

    sort(full(v));
    for(int i = 1 ; i < n ; i++){
        if(abs(v[i] - v[i-1]) == 1) b++;
    }
    return (!(c % 2) || b);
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
