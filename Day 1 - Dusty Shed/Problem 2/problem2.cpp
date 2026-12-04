#include <iostream>
#include <vector>
#include <unordered_map>
#include <fstream>

using namespace std;

int leastFreqProduct(const vector<int>& arr) {
    // Insert all elements in hash map.
    unordered_map<int, int> freq;
    for (int x: arr) {
        freq[x]++;
    }

    // find the 3 least frequent elements in the array.
    int res = 1;
    for (int i = 0; i < 3; ++i) {
        int LeastFreq = -1;
        int minCnt = INT_MAX;

        for (auto it : freq) {
            int val = it.first;
            int cnt = it.second;

            // Update if frequency is lower.
            if (cnt < minCnt && cnt != 0) {
                minCnt = cnt;
                LeastFreq = val;
            }
        }

        // Reset the frequency to 0 and try again
        res *= LeastFreq;
        freq[LeastFreq] = 0;
    }

    return res;
}

int main() {
    ifstream input("../input.txt");
    vector<int> arr;

    int x;
    while (input >> x) {
        arr.push_back(x);
    }

    cout << leastFreqProduct(arr) << endl;
    
    return 0;
}