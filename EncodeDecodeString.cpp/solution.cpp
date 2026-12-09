
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Codec {
public:

    string encode(vector<string>& strs) {

        string ans = "";

        for (string s : strs) {

            ans += to_string(s.length()) + "#" + s;

        }

        return ans;
    }

    vector<string> decode(string s) {

        vector<string> ans;

        int i = 0;

        while (i < s.length()) {

            int j = i;

            while (s[j] != '#') {
                j++;
            }

            int len = stoi(s.substr(i, j - i));

            string word = s.substr(j + 1, len);

            ans.push_back(word);

            i = j + 1 + len;
        }

        return ans;
    }
};

int main() {

    Codec obj;

    vector<string> strs = {"neet", "co#de", "love"};

    string encoded = obj.encode(strs);

    cout << "Original strings: ";

    for (string s : strs) {
        cout << "[" << s << "] ";
    }

    cout << "\nEncoded string: " << encoded << endl;

    vector<string> decoded = obj.decode(encoded);

    cout << "Decoded strings: ";

    for (string s : decoded) {
        cout << "[" << s << "] ";
    }

    cout << endl;

    return 0;
}
