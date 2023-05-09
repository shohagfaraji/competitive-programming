#include<bits/stdc++.h>
#define full(x) x.begin(), x.end()
using namespace std;

void Solve(){
    vector<int> v = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    vector<deque<int>> sets;
    for(int i = 1 ; i < (1<<9) ; i++){
        deque<int> t;
        int s = 0;
        for(int j = 0 ; j < 9 ; j++){
            if(i & (1<<j)){
                t.push_back(v[j]);
                s += v[j];
            }
        }
        t.push_front(s);
        t.push_front(t.size());
        sets.push_back(t);
    }
    sort(full(sets));
    int n;
    cin >> n;
    while(n--){
        int s; cin >> s;
        for(deque<int> i : sets){
            if(i[1] == s){
                for(int j = 2 ; j < i.size() ; j++){
                    cout << i[j];
                }
                break;
            }
        }
        cout << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    Solve();

    return 0;
}
