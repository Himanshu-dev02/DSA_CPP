 #include <unordered_map>
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) { 
        const size_t size = nums.size();
        unordered_map<int,size_t> index_of;
        index_of.reserve(size);

        for(int i = 0 ; i < size ; i++){

            const int complement = target-nums[i];
            const auto it = index_of.find(complement);

            if(it != index_of.end()){
                return {
                    static_cast<int>(it->second),
                    static_cast<int>(i)
                };
            }

            index_of.emplace(nums[i],i);
        }

        return {};
    }
};