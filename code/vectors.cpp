#include<iostream>
#include<vector>

using namespace std;

int main() {
    // declaration of vector
    std::vector<int> nums;
    nums.push_back(0);
    nums.push_back(1);
    for(int i : nums) {
        cout << i << " ";
    }
    cout << endl;
    // size
    cout << nums.size() << endl;

    vector<int> sa(2,4);
    for(int i : sa) {
        cout << i << " ";
    }

    vector<string> sa1(3,"abc");
    for(string i : sa1) {
        cout << i << " ";
    }
}