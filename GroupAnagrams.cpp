//Group Anagrams: Group together all words that are anagrams of each other using unordered map<std::string, std::vector<std::string>>.
#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
#include<algorithm>
using namespace std;

int main() {

    // Input words
    vector<string> words;
    words.push_back("eat");
    words.push_back("tea");
    words.push_back("tan");
    words.push_back("ate");
    words.push_back("nat");
    words.push_back("bat");

    unordered_map<string, vector<string> > mp;

    // Create groups
    for(int i = 0; i < words.size(); i++) {
        string temp = words[i];
        sort(temp.begin(), temp.end());   // Sorted word is the key
        mp[temp].push_back(words[i]);
    }

    // Print grouped anagrams
    cout << "Grouped Anagrams:" << endl;
    for(auto it = mp.begin(); it != mp.end(); it++) {
        vector<string> group = it->second;
        for(int i = 0; i < group.size(); i++) {
            cout << group[i] << " ";
        }
        cout << endl;
    }

    return 0;
}
