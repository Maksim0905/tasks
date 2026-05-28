#include <iostream>
#include <unordered_set>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_set<int> seen;
    vector<int> ans;

    while (n--) {
        int x;
        cin >> x;
        if (seen.insert(x).second) {
            ans.push_back(x);
        }
    }

    for (size_t i = 0; i < ans.size(); ++i) {
        if (i) {
            cout << ' ';
        }
        cout << ans[i];
    }
}
