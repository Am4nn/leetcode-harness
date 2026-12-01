class Solution {
public:
  vector<vector<string>> groupAnagrams(vector<string> &strs) {
    vector<string> copy(strs);
    for (string& str : copy) {
      sort(str.begin(), str.end());
    }

    vector<vector<string>> ans;
    unordered_map<string, size_t> strIndexMap;

    for (size_t i = 0; i < copy.size(); i++) {
      auto val = strIndexMap.find(copy[i]);
      if (val == strIndexMap.end()) {
        // not found - push in hashmap and ans
        strIndexMap[copy[i]] = ans.size();
        ans.push_back(vector<string>{strs[i]});
      } else {
        // found - push only in ans
        ans[val->second].push_back(strs[i]);
      }
    }

    return ans;
  }
};
