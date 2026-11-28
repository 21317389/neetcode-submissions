class Solution {
public:

    static bool cmp(const vector<int>& a, const vector<int>& b) {
    return a.size() > b.size();
    }

    vector<int> topKFrequent(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> key_and_times;
        key_and_times.push_back({nums[0]});
        int distinct_key=0;
        for (int index=1;index<nums.size();index++){
            if(nums[index]==nums[index-1]){
                key_and_times[distinct_key].push_back({nums[index]});
            }
            if(nums[index]!=nums[index-1]){
                distinct_key++;
                key_and_times.push_back({nums[index]});
            }
        }

        sort(key_and_times.begin(), key_and_times.end(), cmp);
        vector<int> result;

        for (int top_k=0; top_k<k;top_k++){
            result.push_back(key_and_times[top_k][0]);
        }

        return result;
    }
};
