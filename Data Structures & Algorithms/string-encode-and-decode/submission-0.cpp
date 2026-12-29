class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;
        for (int i = 0; i < strs.size(); i++) {
            encoded_string += to_string(strs[i].size()) + '#' + strs[i];
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;
        int i = 0;
        while (i < s.size()) {
            int j = i;
            while (s[j] != '#') {
                j++;
            }
            string length_str = s.substr(i, j - i);
            int length = stoi(length_str);

            string decoded = "";
            for (int k = j + 1; k < j + 1 + length; k++) {
                decoded += s[k];
            }

            decoded_strs.push_back(decoded);
            i = j + 1 + length;
        }
        return decoded_strs;
    }
};
