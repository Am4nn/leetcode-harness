class Solution {

  string getHashKey(string str) {
    sort(str.begin(), str.end());
    return str;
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
