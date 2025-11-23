//Longest Substring Without Repeating Characters: Find the length of the longest substring without repeating characters using a sliding window and unordered set<char>
#include<iostream>
#include<string>
#include<unordered_set>
using namespace std;

int main() {

    string s = "abcabcbb";

    unordered_set<char> st;   // to store unique characters

    int i = 0;      // left pointer
    int j = 0;      // right pointer
    int best = 0;   // longest length found

    while(j < s.length()) {

        // If s[j] is not in the set → expand the window
        if(st.find(s[j]) == st.end()) {
            st.insert(s[j]);
            int length = j - i + 1;
            if(length > best)
                best = length;
            j++;
        }
        else {
            // If s[j] already exists → shrink the window from left
            st.erase(s[i]);
            i++;
        }
    }

    cout << "Longest substring length = " << best << endl;

    return 0;
}
