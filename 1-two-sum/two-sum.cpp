class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int,int> mpp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int num=nums[i];
            int morereq=target-num;
            if(mpp.find(morereq) !=mpp.end()){
                return {mpp[morereq],i};
            }
            mpp[num]=i;
        }
        return {-1,-1};
    }
};