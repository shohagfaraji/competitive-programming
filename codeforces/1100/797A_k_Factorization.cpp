#include<bits/stdc++.h>
using namespace std;

void Solve(){
    int n, k;
    cin >> n >> k;
    if(k == 1){
        cout << n << '\n';
        return;
    }
    int tn = n;
    vector<int> a;
    bool ck = true;
    for(int i = 2 ; i * i <= tn && ck ; i++){
        if(!(tn % i) && tn / i != i){
            a.push_back(i);
            tn /= i;
            i = 1;
        } else if(!(tn % i)){
            a.push_back(i);
            a.push_back(i);
            i = 1;
        }
        if(a.size() == k - 1){
            a.push_back(tn);
            break;
        }
        ck = a.size() < k;
    }
    tn = 1;
    for(int i : a)
        tn *= i;
    if(tn == n){
        for(int i : a)
            cout << i << ' ';
    } else cout << -1;
    cout << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
