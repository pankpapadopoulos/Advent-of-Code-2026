#include <iostream>
#include <vector>
#include <unordered_map>
#include <fstream>

using namespace std;

int mostFreqProduct(const vector<int>& arr) {
    // Insert all elements in hash map.
    unordered_map<int, int> freq;
    for (int x: arr) {
        freq[x]++;
    }

    // find the 3 most frequent elements in the array.
    int res = 1;
    for (int i = 0; i < 3; ++i) {
        int mostFreq = -1;
        int maxCnt = 0;

        for (auto it : freq) {
            int val = it.first;
            int cnt = it.second;

            // Update if frequency is higher.
            if (cnt > maxCnt) {
                maxCnt = cnt;
                mostFreq = val;
            }
        }

        // Reset the frequency to 0 and try again
        res *= mostFreq;
        freq[mostFreq] = 0;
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

    cout << mostFreqProduct(arr) << endl;
    
    return 0;
}