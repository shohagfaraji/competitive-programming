#include<bits/stdc++.h>
#define pb push_back
using namespace std;

char Solve(){
    vector<string> v;

    for(int i = 0 ; i < 8 ; i++){
        string s;
        cin >> s;
        v.pb(s);
    }

    bool ck = 0;

    for(string i : v){
        if(i == string(8, 'R')){
            ck = 1;
        }
    }
    if(ck) return 'R';
    return 'B';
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

