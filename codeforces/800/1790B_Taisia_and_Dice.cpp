#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, s, r;
    cin >> n >> s >> r;
    int y = s - r, x = r, z = 0;
    cout << y << ' ';
    int a[n-1], i = 0;
    fill(a, a+n-1, 0);
    while(x){
        a[i]++;
        x--;
        i++;
        if(i == n - 1) i = 0;
    }
    for(int i = 0 ; i < n - 1 ; i++){
        cout << a[i] << ' ';
    }
    cout << '\n';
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
