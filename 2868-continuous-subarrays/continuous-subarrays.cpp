class Solution {
public:
    long long continuousSubarrays(vector<int>& nums) {
        int n = nums.size();

        deque<int> maxdq, mindq;

        int i = 0, j = 0;
        long long ans = 0;

        while (j < n) {

            while (!maxdq.empty() && nums[maxdq.back()] < nums[j]) {
                maxdq.pop_back();
            }

            while (!mindq.empty() && nums[mindq.back()] > nums[j]) {
                mindq.pop_back();
            }

            maxdq.push_back(j);
            mindq.push_back(j);

            while (nums[maxdq.front()] - nums[mindq.front()] > 2) {

                if (maxdq.front() == i) {
                    maxdq.pop_front();
                }

                if (mindq.front() == i) {
                    mindq.pop_front();
                }

                i++;
            }

            ans += (j - i + 1);
            j++;
        }

        return ans;
    }
};