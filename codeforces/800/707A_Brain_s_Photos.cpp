#include<bits/stdc++.h>
#define CL cout << "#Color\n"
#define BW cout << "#Black&White\n"
using namespace std;

void Solve(){
    map<char,int> mp;

    mp['C'];
    mp['M'];
    mp['Y'];
    mp['W'];
    mp['G'];
    mp['B'];
    int n, m;
    cin >> n >> m;

    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < m ; j++){
            char c;
            cin >> c;
            mp[c]++;
        }
    }
    if(mp.at('C') || mp.at('M') || mp.at('Y')) CL;
    else BW;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
