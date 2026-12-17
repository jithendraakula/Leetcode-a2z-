class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int>mp;
        int j=0;
        for(int i=0;i<=k && i<nums.size();i++){
            mp[nums[i]]++;
            if (mp[nums[i]]>1) return true;
        }
        if(k>=(nums.size()-1)) return false;
        for(int i=0;i<nums.size()-k-1;i++){
            mp[nums[i]]--;
            mp[nums[i+k+1]]++;
            if(mp[nums[k+i+1]]>1) return true;
        }
        return false;
    }
};