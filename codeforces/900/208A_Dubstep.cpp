#include<bits/stdc++.h>
using namespace std;

void Solve(){
    string s;
    cin >> s;

    int c = s.find("WUB");

    while(c != -1){
        s.replace(c, 3, " ");
        c = s.find("WUB");
    }
    cout << s << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

//    int ts;
//    cin >> ts;
//
//    while(ts--)
        Solve();

    return 0;
}


