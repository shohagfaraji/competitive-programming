/*
>>
<<   dreamy & complicated
>>
*/
#include<bits/stdc++.h>
#define ff first
#define ss second
using namespace std;

void Solve(){
    int n, c = 0;
    string s, t;
    cin >> n >> s;
    map<string,int> m;
    for(int i = 1 ; i < n ; i++){
        t = s[i-1];
        t += s[i];
        m[t]++;
    }
    for(auto i : m){
        if(i.ss >= c) c = i.ss;
    }
    for(auto i : m){
        if(i.ss == c){
            cout << i.ff << '\n';
            break;
        }
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
