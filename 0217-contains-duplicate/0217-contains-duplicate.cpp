class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> arr;
        for(int i:nums){
            arr[i]++;
        }
        for(int i:nums){
            if(arr[i]>1){
                return true;
            }
        }
        return false;
    }
};