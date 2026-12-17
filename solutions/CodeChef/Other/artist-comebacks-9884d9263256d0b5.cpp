
#include <bits/stdc++.h>
using namespace std;

int main() {
    int T;
    cin >> T;

    while (T--) {
        int N;
        cin >> N;

        vector<int> A(N);

        for (int i = 0; i < N; i++) {
            cin >> A[i];
        }

        set<int> visited;
        int comeback = 0;

        visited.insert(A[0]);

        for (int i = 1; i < N; i++) {

            if (A[i] != A[i - 1] && visited.find(A[i]) != visited.end()) {
                comeback++;
            }

            visited.insert(A[i]);
        }

        cout << comeback << endl;
    }

    return 0;
}


// Platform: CodeChef
// Problem: Artist Comebacks
// URL: https://www.codechef.com/problems/COMEBACKS
// Language: C++
// Submission: 1410627445
// Submitted (UTC): 2026-12-17T11:08:14.274Z
