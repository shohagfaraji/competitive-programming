#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve(){
    int n, s = 0;
    cin >> n;
    map<string,int> m, x, y, z;
    for(int i = 0 ; i < n ; i++){
        string s;
        cin >> s;
        x[s]++;
        m[s]++;
    }
    for(int i = 0 ; i < n ; i++){
        string s; cin >> s;
        y[s]++;
        m[s]++;
    }
    for(int i = 0 ; i < n ; i++){
        string s; cin >> s;
        z[s]++;
        m[s]++;
    }

    for(auto i : m){
        if(i.ss == 1){
            if(x[i.ff]) x[i.ff] = 3;
            if(y[i.ff]) y[i.ff] = 3;
            if(z[i.ff]) z[i.ff] = 3;
        }
        else if(i.ss == 2){
            if(x[i.ff]) x[i.ff] = 1;
            if(y[i.ff]) y[i.ff] = 1;
            if(z[i.ff]) z[i.ff] = 1;
        }
        else{
            if(x[i.ff]) x[i.ff] = 0;
            if(y[i.ff]) y[i.ff] = 0;
            if(z[i.ff]) z[i.ff] = 0;
        }
    }
    for(auto i : x){
        s += i.ss;
    }
    cout << s << ' ';
    s = 0;
    for(auto i : y){
        s += i.ss;
    }
    cout << s << ' ';
    s = 0;
    for(auto i : z){
        s += i.ss;
    }
    cout << s << '\n';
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
