#include<bits/stdc++.h>
#define ll long long
#define Y cout << "YES\n"
#define N cout << "NO\n"
#define nl "\n"
using namespace std;

void Solve(){
    int n;
    cin >> n;
    int a[3];
    for(int i = 0 ; i < 3 ; i++) cin >> a[i];

    if(a[n-1] != 0){
        if(a[a[n-1]-1] != 0){
            if(a[a[a[n-1]-1]] != 0) Y;
            else N;
        }
        else N;
    }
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
