class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> checked;
        for( int i = 0 ; i < nums.size() ; i++ ){
            if ( checked.contains(nums[i]) ){ return true;}
            checked.insert(nums[i]);
        }
        return false;
        
    }
};