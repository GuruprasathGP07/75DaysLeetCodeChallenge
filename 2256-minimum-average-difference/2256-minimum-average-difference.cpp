class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        vector<long long int>pref(nums.size()),suff(nums.size());
        pref[0]=nums[0];
        for(int i=1;i<nums.size();i++){
            pref[i]=pref[i-1]+nums[i];
        }
        suff[nums.size()-1]=0;
        for(int i=nums.size()-2;i>=0;i--){
            suff[i]=suff[i+1]+nums[i+1];
        }
        long long int ans=LLONG_MAX;
        int n=nums.size();
        int ind=0;
        for(int i=0;i<nums.size();i++){
            long long int l=(pref[i])/(i+1);
            long long int r=(i==n-1)?0:(suff[i])/(n-i-1);
            long long int avg=abs(l-r);
            if(ans>avg){
                ans=avg;
                ind=i;
            }
        }
        return ind;
    }
};