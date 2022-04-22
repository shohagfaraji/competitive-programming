#include<bits/stdc++.h>
#define faster ios_base::sync_with_stdio(false); cin.tie(NULL)

using namespace std;

int main(){

    int t;
    cin >> t;

    while(t--){
        int f = 0;
        string s;
        cin >> s;

        int n = s.size();
        if(n == 1) f = 1;
        else if(s[0] != s[1] || s[n-1] != s[n-2]) f = 1;
        else{
            for(int i = 1 ; i < s.size() - 1; i++){
                if((s[i] == 'a' && (s[i+1] == 'a' || s[i-1]=='a')) || (s[i] == 'b' && (s[i+1] == 'b' || s[i-1]=='b'))){
                    f = 0;
                }
                else{
                    f = 1;
                    break;
                }
            }
        }

        if(f) cout << "NO\n";
        else cout << "YES\n";
    }

    return 0;
}
