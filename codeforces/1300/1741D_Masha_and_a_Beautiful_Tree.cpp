#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, c = 0;
    cin >> n;
    vector<int> a(n);
    for(int &i : a) cin >> i;
    bool ck = true;
    int i = 1, x = 2;
    while(i != n){
        for(int j = 0 ; j < n - i ; j += x){
            if(abs(a[j] - a[j+i]) != i){
                ck = false;
                break;
            }
            if(a[j] > a[j+i]){
                swap(a[j], a[j+i]);
                c++;
            }
        }
        i = x;
        x <<= 1;
    }
    cout << (ck ? c : -1) << '\n'; 
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int ts;
    cin >> ts;
    while(ts--){
        Solve();
    }

    return 0;
}