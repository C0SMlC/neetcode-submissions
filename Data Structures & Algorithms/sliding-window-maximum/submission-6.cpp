class Solution {
   public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int i = 0;
        int j = k;

        deque<int> dq;
        vector<int> ans;

        while (i < k) {
            while (!dq.empty() && nums[dq.back()] < nums[i]) {
                dq.pop_back();
            }
            dq.push_back(i);
            i++;
        }

        ans.push_back(nums[dq.front()]);

        i = i - k + 1;
        j = k;

        while (j < nums.size()) {
            if(dq.front() < i) dq.pop_front();

            while (!dq.empty() && nums[dq.back()] < nums[j]) {
                dq.pop_back();
            }

            dq.push_back(j);

            ans.push_back(nums[dq.front()]);

            i++;
            j++;
        }

        return ans;
    }
};
