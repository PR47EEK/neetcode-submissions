class Solution {
public:
    bool checkInclusion(string s1, string s2) {
       size_t l1 = s1.size();
       size_t l2 = s2.size();
       if(l1 > l2) return false;
       vector<int> map1(26, 0);
       vector<int> map2(26, 0);
       for(auto x : s1) map1[x - 'a']++;
       for(size_t i = 0; i < l1; i++)
       {
        map2[s2[i] - 'a']++;
       } 
       if(map1 == map2) return true;
       for(size_t i = 1; i <= l2 - l1; i++)
       {
        map2[s2[i - 1] - 'a']--;
        map2[s2[i+l1-1] - 'a']++;
        if(map1 == map2) return true;
       }
       return false;
    }
};
