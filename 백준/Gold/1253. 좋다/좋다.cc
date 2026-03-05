#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N;
    cin >> N;

    vector<long long> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    sort(A.begin(), A.end());

    int count = 0;

    for (int k = 0; k < N; k++) {
        long long target = A[k];
        int i = 0;
        int j = N - 1;

        while (i < j) {
            if (A[i] + A[j] == target) {
                if (i != k && j != k) {
                    count++;
                    break;
                }
                else if (i == k) {
                    i++;
                }
                else if (j == k) {
                    j--;
                }
            }
            else if (A[i] + A[j] < target) {
                i++;
            }
            else {
                j--;
            }
        }
    }

    cout << count << "\n";

    return 0;
}