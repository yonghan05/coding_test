#include <iostream>
#include <vector>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int N, M;
    cin >> N >> M;
    vector<vector<int>> b(N+1, vector<int>(N+1, 0));
    
    for(int i = 1; i <= N; i++){
        for(int j = 1; j <= N; j++){
            int temp;
            cin >> temp;
            b[i][j] = b[i][j-1] + b[i-1][j] - b[i-1][j-1] + temp;
        }
    }
    
    for(int i = 1; i <= M; i++){
        int x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        int result = b[x2][y2] - b[x1-1][y2] - b[x2][y1-1] + b[x1-1][y1-1];
        cout << result << "\n";
    }
}