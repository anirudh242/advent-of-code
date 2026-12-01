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

    int prod = 1;
    int cnt = 1;

    while (cnt <= 3) {
        int index = -1;
        int val = INT_MIN;
        for (int i = 0; i < arr.size(); i++) {
            if (arr[i] > val) {
                index = i;
                val = arr[i];
                arr[i] = INT_MIN;
            }
        }
        prod *= index;
        cnt++;
    }

    cout << prod << endl;

    return 0;
}
