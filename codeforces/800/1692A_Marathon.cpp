#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int a[4], c = 0;
    for(int i = 0 ; i < 4 ; i++){
        cin >> a[i];
    }

    for(int i = 1 ; i < 4 ; i++){
        if(a[0] < a[i]) c++;
    }
    cout << c << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
