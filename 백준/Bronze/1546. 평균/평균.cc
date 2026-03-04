#include <iostream>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int num;
    cin >> num;

    double a[1000]; 
    double max_score = 0;
    double sum = 0;

    for (int i = 0; i < num; i++) {
        cin >> a[i];
        if (a[i] > max_score) max_score = a[i]; 
        sum += a[i]; 
    }

    cout << (sum / max_score * 100.0) / num << "\n";

    return 0;
}