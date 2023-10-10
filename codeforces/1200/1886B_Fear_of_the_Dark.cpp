#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll x, y, z;
int Px, Py, Ax, Ay, Bx, By;

void Solve(){
    cin >> Px >> Py >> Ax >> Ay >> Bx >> By;
    float Adp, Ado, Bdp, Bdo;
    x = abs(Ax - Px);
    y = abs(Ay - Py);
    Adp = sqrt(pow(x, 2) + pow(y, 2));
    Ado = sqrt(pow(Ax, 2) + pow(Ay, 2));
    x = abs(Bx - Px);
    y = abs(By - Py);
    Bdp = sqrt(pow(x, 2) + pow(y, 2));
    Bdo = sqrt(pow(Bx, 2) + pow(By, 2));
    x = abs(Ax - Bx);
    y = abs(By - Ay);
    float AdB = 1.0 * (sqrt(pow(x, 2) + pow(y, 2))) / 2;
    float ans = min(max(Adp, Ado), max(Bdp, Bdo));
    ans = min(ans, max({AdB, Adp, Bdo}));
    ans = min(ans, max({AdB, Ado, Bdp}));
    cout << fixed << setprecision(9) << ans;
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
