#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int check{ 0 };
    int num;
    cin >> num;
    vector<int> v(num);

    for (int i = 0; i < num; i++) {
        int a;
        cin >> a;
        v[i] = a;
    }

    int want;
    cin >> want;

    for (int i = 0; i < num; i++) {
        if (v[i] == want) check++;
    }
    cout << check << "\n";
}