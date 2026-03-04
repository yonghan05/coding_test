#include <iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    int N,M;
    int A[100001] {};
    cin >> N >> M;
    
    for (int i = 1; i <= N; i++){
        int j;
        cin >> j;
        A[i] = A[i-1] + j;
    }
    
    for (int i =0; i < M; i++){
        int low, max;
        cin >> low >> max ;
        cout << A[max] - A[low -1] << "\n";
    }
}