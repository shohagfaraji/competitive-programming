#include<bits/stdc++.h>

using namespace std;

int main(){
    string s;
    int t;
    
    cin >> t;
    
    for(int i = 0 ; i < t ; i++){
        cin >> s;
        int n = s.size();
        int c = 0, l = 0, r = 0;
    
        for(int j = 0 ; j < n ; j++){
            if(s[j] == '1'){
                l = j;
                break;
            }
        }
        for(int j = n - 1 ; j >= 0 ; j--){
            if(s[j] == '1'){
                r = j;
                break;
            }
        }
        if(l == r) cout << "0\n";
        else{
            for(int k = l ; k <= r ; k++){
                if(s[k] == '0') c++;
            }
            cout << c << endl;
        }
    }
    return 0;
}