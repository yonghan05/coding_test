#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    vector<int> vec(n + 1, 0);  

    for(int i = 0; i < m; i++){
        int a, b, c;
        cin >> a >> b >> c;
        fill(vec.begin() + a, vec.begin() + b + 1, c);
    }

    for(int i = 1; i <= n; i++){
        cout << vec[i];
        if(i < n) cout << " ";
    }
    cout << "\n";
}