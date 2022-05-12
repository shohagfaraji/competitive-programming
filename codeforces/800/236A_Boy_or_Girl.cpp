#include<bits/stdc++.h>
using namespace std;
void S(){
    int p;
    string s;
    cin >> s;
    set<char> sm;
    for(int i = 0 ; i < s.size() ; i++){
        sm.insert(s[i]);
    }
    if(sm.size() % 2) cout << "IGNORE HIM!\n";
    else cout << "CHAT WITH HER!\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    S();

    return 0;
}
