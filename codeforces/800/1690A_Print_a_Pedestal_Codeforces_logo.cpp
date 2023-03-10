#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    int n, a = 2, b = 3, c = 1;
    cin >> n;
    n -= 6;
    while(n > 0){
        int x = n % 3, y, z;
        y = n - x;
        z = y / 3;
        n -= (n - x);
        a += z, b += z, c += z;
        if(!x) break;
        else if(x == 1){
            if(c + 1 == a) a + 1 == b ? b++ : a++;
            else c++;
            n--;
        }
        else a++, b++, n -= 2;
    }
    cout << a << ' ' << b << ' ' << c << '\n';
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
