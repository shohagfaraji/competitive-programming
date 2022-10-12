#include<bits/stdc++.h>
#define Y cout << "YES\n"
#define N cout << "NO\n"
using namespace std;

void Solve(){
    int n, a = 0, b, s = 0, aa = 0;
    cin >> n;
    
    vector<int> v(n);

    for(int i = 0 ; i < n ; i++){
        cin >> v[i];
        s += v[i];
        if(v[i] == 1) a++;
    }
    b = n - a;
    aa = a / 2;

    if(s % 2) N;
    else{
        if((b % 2) && !a) N;
        else Y;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        Solve();

    return 0;
}
