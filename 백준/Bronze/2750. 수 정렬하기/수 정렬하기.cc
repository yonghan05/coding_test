#include <iostream>
using namespace std;

int main() {
    int num[2001] = {0}; 
    int v;
    cin >> v;

    for (int i = 0; i < v; i++) {
        int a;
        cin >> a;
        num[a + 1000]++; 
    }

    for (int i = 0; i <= 2000; i++) {
        if (num[i] != 0) {
            for (int j = 0; j < num[i]; j++) {
                cout << i - 1000 << "\n";
            }
        }
    }
}