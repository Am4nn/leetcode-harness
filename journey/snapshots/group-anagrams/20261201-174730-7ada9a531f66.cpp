class Solution {

  string getHashKey(string str) {
    vector<int> freq(26, 0);
    for (char ch : str) {
      ++freq[ch - 'a'];
    }
    string hashKey = "";
    for (size_t i = 0; i < 26; ++i) {
      if (freq[i] != 0) {
        hashKey = hashKey + to_string('a' + i) + to_string(freq[i]);
      }
    }
    return hashKey;
  }

public:
  vector<vector<string>> groupAnagrams(vector<string> &strs) {
    vector<vector<string>> ans;
    unordered_map<string, size_t> strIndexMap;

    for (size_t i = 0; i < strs.size(); i++) {
      string hashKey = getHashKey(strs[i]);
      auto val = strIndexMap.find(hashKey);
      if (val == strIndexMap.end()) {
        // not found - push in hashmap and ans
        strIndexMap[hashKey] = ans.size();
        ans.push_back(vector<string>{strs[i]});
      } else {
        // found - push only in ans
        ans[val->second].push_back(strs[i]);
      }
    }

    return ans;
  }
};
