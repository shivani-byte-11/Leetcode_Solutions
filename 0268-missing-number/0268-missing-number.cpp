class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int fullsum=0;
        int arraysum=0;
        for(int i=0; i<=nums.size(); i++){
            fullsum += i;
        }
        for(int i=0; i<nums.size(); i++){
            arraysum += nums[i];
        }
        return fullsum-arraysum;
    }
};