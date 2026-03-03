#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int a;
    cin >> a;
    
    vector<int> v(a);
    for (int i = 0; i < a; i++){
        int b;
        cin >> b;
        v[i] = b;
    }
    
    sort(v.begin(), v.end());
    
    for (int i = 0; i < a; i++) cout << v[i] << "\n";
}