#include<bits/stdc++.h>
using namespace std;

int main(){
    int ts;
    cin >> ts;
    while(ts--){
        int n, m;
        string s, ss;
        cin >> n;

        s = to_string(n);
        ss = '1';

        for(int i = 1 ; i < s.size() ; i++){
            ss += '0';
        }
        m = stoi(ss);

        cout << n - m << "\n";
    }
    return 0;
}
