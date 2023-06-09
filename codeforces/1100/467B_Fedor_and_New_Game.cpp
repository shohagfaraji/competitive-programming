#include<bits/stdc++.h>
using namespace std;

int a[22], fed[22];
void getBin(int n, int a[]){
    int i = 0;
    while(n > 0){
        a[i] = n % 2;
        n /= 2;
        i++;
    }
}

void Solve(){
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> x(m + 1);
    for(auto &i : x) cin >> i;
    getBin(x[m], fed);
    int c = 0;
    for(int i = 0 ; i < m ; i++){
        fill(a, a + 22 , 0);
        int N = 21, t = 0, f = 0;
        getBin(x[i], a);
        while(N--){
            t += (a[N] ^ fed[N]);
            if(t > k){
                f++;
                break;
            }
        }
        if(!f) c++;
    }
    cout << c << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
