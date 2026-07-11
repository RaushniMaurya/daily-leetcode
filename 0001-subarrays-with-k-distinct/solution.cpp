class Solution {
public:

    // Returns number of subarrays having at most k distinct integers
    int atMost(vector<int>& nums, int k) {

        unordered_map<int, int> freq;

        int left = 0;
        int ans = 0;

        for (int right = 0; right < nums.size(); right++) {

            // Include current element
            if (freq[nums[right]] == 0)
                k--;                    // New distinct element

            freq[nums[right]]++;

            // If distinct elements exceed limit
            while (k < 0) {

                freq[nums[left]]--;

                if (freq[nums[left]] == 0)
                    k++;               // One distinct element removed

                left++;
            }

            // All subarrays ending at right are valid
            ans += (right - left + 1);
        }

        return ans;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {

        return atMost(nums, k) - atMost(nums, k - 1);
    }
};
