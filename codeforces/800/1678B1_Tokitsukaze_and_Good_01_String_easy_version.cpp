#include<bits/stdc++.h>
using namespace std;

int Solve(){
    int n, c = 0;
    string s;
    cin >> n >> s;
    int a[n] = {0}, b = 0;
    for(int i = 0 ; i < n - 1 ; i++){
        if(s[i] == s[i+1]) a[b]++;
        else{
            a[b]++;
            b++;
        }
    }
    for(int i = 0 ; i < b ; i++){
        if(a[i] & 1){
            c++;
            a[i+1]++;
        }
    }
    return c;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--)
        cout << Solve() << '\n';

    return 0;
}
