#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

int Solve(){
    ll n, x;
    cin >> n;
    if(n < 15) return 0;
    int ck = 0;
    for(int i = 1 ; i < 7 ; i++){
        if(n % 14 == i){
            ck = 1;
            break;
        }
    }
    return ck;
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