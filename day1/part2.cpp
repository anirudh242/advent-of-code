#include <bits/stdc++.h>
#include <climits>
#include <stdexcept>
using namespace std;

int main() {
    ifstream file("input1.txt");
    string line;

    vector<int> arr(5000);

    while (getline(file, line)) {
        try {
            int no = stoi(line);
            arr[no]++;
        } catch (const invalid_argument &) {
            continue;
        }
    }

    long long prod = 1;
    int cnt = 1;

    while (cnt <= 3) {
        int index = -1;
        int val = INT_MAX;
        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] < val && arr[i] > 0) {
                index = i;
                val = arr[i];
            }
        }
        arr[index] = 0;
        cout << "freq: " << val << " number: " << index << endl;
        prod *= index;
        cnt++;
    }

    cout << prod << endl;

    return 0;
}
