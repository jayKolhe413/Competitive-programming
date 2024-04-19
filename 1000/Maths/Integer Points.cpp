#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin >> n;
        
        int cntodd = 0, cnteven = 0;
        for (int i = 0; i < n; i++) {
            int p;
            cin >> p;
            if (p % 2 == 0) {
                cnteven++;
            } else {
                cntodd++;
            }
        }

        cin >> m;

        int cntodd1 = 0, cnteven1 = 0;
        for (int i = 0; i < m; i++) {
            int q;
            cin >> q;
            if (q % 2 == 0) {
                cnteven1++;
            } else {
                cntodd1++;
            }
        }

        // Counting pairs with even sum of slopes
        long long int pairs = (long long int)cntodd * cntodd1 + (long long int)cnteven * cnteven1;
        cout << pairs << endl;
    }

    return 0;
}
