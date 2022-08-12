#include<bits/stdc++.h>
using namespace std;

bool check(int y){
    int x;
    x = y % 10;
    if(x == 3) return true;
    return false;
}

void Solve(){
    int n, j = 1;

    map<int,int> mp;

    for(int i = 1 ; i < 1667 ; i++){
        if(i % 3 != 0 && !(check(i))){
            mp.insert(pair<int,int>(j, i));
            j++;
        }
    }

    cin >> n;
    cout << mp.at(n) << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;

    while(ts--) Solve();

    return 0;
}
