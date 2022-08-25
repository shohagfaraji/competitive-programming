#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, m, a = 0, b = 0, c = 0;
    cin >> n;

    bool ck = false;

    for(int i = 0 ; i < n ; i++){
        cin >> m;

        if(m == 25) a++;
        else if(m == 50){
            if(a < 1){
                ck = true;
                break;
            }
            a--;
            b++;
        }
        else{
            if(a > 0 && b > 0){
                a--;
                b--;
            }
            else if(a >= 3) a -= 3;
            else{
                ck = true;
                break;
            }
        }
    }
    if(!ck) Y;
    else N;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
