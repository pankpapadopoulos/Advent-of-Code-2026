#include <iostream>
#include <vector>
#include <fstream>
#include <map>

using namespace std;
char start = 'r';

map<char, int> idx = { 
    {'r', 0},
    {'o', 1},
    {'y', 2},
    {'g', 3},
    {'b', 4},
    {'v', 5}
};

int movRobot(char c) {
    int diff = idx[c] - idx[start];
    if (diff <= 0) {
        diff += 6;
    }
    start = c;

    return diff;
}

int main() {
    ifstream input("../input.txt");

    int res = 0;
    char c;

    while (input >> c) {
        res += movRobot(c);
    }    

    cout << res << endl;
    return 0;
}