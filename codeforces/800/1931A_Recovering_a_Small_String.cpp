#include<bits/stdc++.h>
#define ll long long
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int a, b, c;
    a = b = c = 1;
    n -= 3;
    while(n >= 1 && c < 26){
        n--;
        c++;
    }
    while(n >= 1 && b < 26){
        n--;
        b++;
    }
    while(n >= 1 && a < 26){
        n--;
        a++;
    }
    cout << char(a+96) << char(b+96) << char(c+96);
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
