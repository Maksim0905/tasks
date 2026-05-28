#include <iostream>
#include <map>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    map<int, int> cnt;
    while (n--) {
        int x;
        cin >> x;
        ++cnt[x];
    }

    int ans = 0, best = -1;
    for (const auto& [x, times] : cnt) {
        if (times > best) {
            best = times;
            ans = x;
        }
    }

    cout << ans;
}
