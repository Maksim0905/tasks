#include <algorithm>
#include <iostream>
#include <iterator>
#include <set>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n;

    set<int> a, b;
    while (n--) {
        int x;
        cin >> x;
        a.insert(x);
    }

    cin >> m;
    while (m--) {
        int x;
        cin >> x;
        b.insert(x);
    }

    vector<int> c;
    set_intersection(a.begin(), a.end(), b.begin(), b.end(), back_inserter(c));

    for (size_t i = 0; i < c.size(); ++i) {
        if (i) {
            cout << ' ';
        }
        cout << c[i];
    }
}
