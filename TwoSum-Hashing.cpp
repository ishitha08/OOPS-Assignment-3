//Two Sum using Hashing: Given a vector of integers and a target, find all unique pairs whose sum equals the target using unordered map.
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main() {
    vector<int> arr;
    arr.push_back(2);
    arr.push_back(7);
    arr.push_back(11);
    arr.push_back(15);

    int target = 9;

    unordered_map<int,int> mp;

    cout << "Pairs whose sum = " << target << ":" << endl;

    for(int i = 0; i < arr.size(); i++) {
        int x = arr[i];
        int y = target - x;

        if(mp.find(y) != mp.end()) {
            cout << y << " and " << x << endl;
        }

        mp[x] = i;
    }

    return 0;
}
