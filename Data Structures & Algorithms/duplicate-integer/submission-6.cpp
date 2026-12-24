class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> Dupe;
        for(int n:nums){
            if(Dupe.count(n)) return true;
            Dupe.insert(n);
        }
        return false;
    }
};