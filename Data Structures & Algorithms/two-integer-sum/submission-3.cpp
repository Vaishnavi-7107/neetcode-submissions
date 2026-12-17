class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        if(n==2) return {0,1};
        unordered_map<int,int>mp;
        vector<int>res;
        int compliment;
        
        for(int i=0;i<n;i++)
        {
           compliment=target-nums[i];
           if(mp.find(compliment)!=mp.end())
            {
                res.push_back(mp[compliment]);
                res.push_back(i);
            }
            mp[nums[i]]=i;

        }
        return res;
        
    }
};
