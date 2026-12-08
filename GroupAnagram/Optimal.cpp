
#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> mp;

    for (string str : strs) {
        int hash[26] = {0};

        for (int i = 0; i < str.length(); i++) {
            hash[str[i] - 'a']++;
        }

        string key = "";

        for (int i = 0; i < 26; i++) {
            key += to_string(hash[i]) + "#";
        }

        mp[key].push_back(str);
    }

    vector<vector<string>> result;

    for (auto it : mp) {
        result.push_back(it.second);
    }

    return result;
}

int main() {
    vector<string> strs = {
        "eat", "tea", "tan", "ate", "nat", "bat"
    };

    vector<vector<string>> result = groupAnagrams(strs);

    cout << "Grouped Anagrams:" << endl;

    for (auto group : result) {
        cout << "[ ";

        for (string str : group) {
            cout << str << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}
