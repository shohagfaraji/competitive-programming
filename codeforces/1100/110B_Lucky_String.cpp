#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n;
    cin >> n;
    string s = "abcd";
    for(int i = 0, j = 0 ; i < n ; i++){
        cout << s[j++];
        if(j>3) j = 0;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts = 1;
    while(ts--){
        Solve();
        cout << '\n';
    }

    return 0;
}
