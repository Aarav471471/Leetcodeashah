class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        int m=operations.size();
        map<int,int>mpp;
        for(int i=0;i<n;i++){
            mpp[nums[i]]=i;
        }
        for(int i=0;i<m;i++){
            int a=operations[i][0];
            int b=operations[i][1];

            int idx=mpp[a];
            nums[idx]=b;

            mpp.erase(a);
            mpp[b]=idx;
        }
        return nums;
    }
};