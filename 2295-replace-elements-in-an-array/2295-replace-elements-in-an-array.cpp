class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int, int> mp;
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto &q:operations){
            int org=q[0], chng=q[1];
            int indx=mp[org];
            nums[indx]=chng;
            mp.erase(org);
            mp[chng]=indx;
        }
        return nums;
    }
};