#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    if(n == 1) cout << 9;
    else if(n == 2) cout << 98;
    else{
        for(int i = 0, j = 0; i <= n ; i++){
            if(!i || i == 2) cout << 9;
            else if(i == 1) cout << 8;
            else if(i > 3){
                cout << j;
                j++;
            }
            if(i % 10 == 3) j = 0;
        }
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
