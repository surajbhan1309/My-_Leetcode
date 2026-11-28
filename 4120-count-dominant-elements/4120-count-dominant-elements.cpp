class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int count=0;
        int n=nums.size();
        if(n==1) return 1;
        for(int i=1;i<n-1;i++){
            if(nums[i]>=(nums[i-1]+nums[i+1])/2.0){
                count++;
            }
        }
        if(n>=2 && nums[0]>=nums[1]) count++;
        if(n>=2 && nums[n-1]>=nums[n-2]) count++;
        return count;
    }
};