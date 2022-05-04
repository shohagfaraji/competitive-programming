#include<bits/stdc++.h>

using namespace std;
void s(){
    int f = 0;
    string s, t;
    cin >> s >> t;
    transform(s.begin(), s.end(), s.begin(), ::toupper);
    transform(t.begin(), t.end(), t.begin(), ::toupper);
    
    //transform(s.begin(), s.end(), s.begin(), ::tolower);
    
    for(int i = 0 ; i < s.size() ; i++){
        if(s[i] < t[i]){
            f = -1;
            break;
        }
        else if(s[i] > t[i]){
            f = 1;
            break;
        }
    }
    
    if(f == 0) cout << 0;
    else if(f == 1) cout << 1;
    else cout << -1;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    s();
    return 0;
}