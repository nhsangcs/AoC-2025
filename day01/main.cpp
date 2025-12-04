#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("in.txt", "r", stdin);

    string line;
    int cur = 50;
    long long end_hits = 0;
    long long during_hits = 0;

    while (getline(cin, line)) {
        char dir = line[0];
        long long steps = stoll(line.substr(1));

        long long total = 0;
        bool end = false;

        if (dir == 'R') {
            long long first = (100 - cur) % 100;
            if (first == 0) first = 100;

            if (steps >= first) {
                total = 1 + (steps - first) / 100;
            }

            int new_cur = (cur + (steps % 100)) % 100;
            if (new_cur == 0) {
                end = true;
            }

            if (end && total > 0) {
                during_hits += (total - 1);
            } else {
                during_hits += total;
            }

            cur = new_cur;

        } else if (dir == 'L') {
            long long first = cur % 100;
            if (first == 0) first = 100; 

            if (steps >= first) {
                total = 1 + (steps - first) / 100;
            }

            int new_cur = cur - (steps % 100);
            new_cur %= 100;
            if (new_cur < 0) new_cur += 100;

            if (new_cur == 0) {
                end = true;
            }

            if (end && total > 0) {
                during_hits += (total - 1);
            } else {
                during_hits += total;
            }

            cur = new_cur;
        }
        
        if (end) {
            ++end_hits;
        }
    }

    cout << "Part 1: " << end_hits << endl;
    cout << "Part 2: " << (end_hits + during_hits) << endl; 

    return 0;
}
