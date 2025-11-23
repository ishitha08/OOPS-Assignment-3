//Next Greater Element: For each element in an array, find the next greater element to its right using a stack.
#include<iostream>
#include<vector>
#include<stack>
using namespace std;

int main() {
    vector<int> arr;
    arr.push_back(4);
    arr.push_back(5);
    arr.push_back(2);
    arr.push_back(25);

    vector<int> nge(arr.size(), -1);
    stack<int> st;

    for(int i = 0; i < arr.size(); i++) {
        while(!st.empty() && arr[i] > arr[st.top()]) {
            nge[ st.top() ] = arr[i];
            st.pop();
        }
        st.push(i);
    }

    cout << "Next Greater Element:" << endl;
    for(int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " -> " << nge[i] << endl;
    }

    return 0;
}
