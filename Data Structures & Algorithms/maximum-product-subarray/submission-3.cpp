class Solution {
   public:
    int maxProduct(vector<int>& nums) {
        vector<int> prefixProduct;

        int preoductOffset = 1;
        for (auto num : nums) {
            prefixProduct.push_back(max(preoductOffset * num,  num)); preoductOffset = preoductOffset * num;
        }

        for (auto num : prefixProduct) {
            cout << num << " ";
        }

        int ans = INT_MIN;
        int productFromRight = 1;

        for(int i = nums.size()-1; i>= 0; i--){
            productFromRight = productFromRight * nums[i];
            ans = max({ans, prefixProduct[i], productFromRight});
            if( productFromRight == 0) productFromRight = 1;
        }

        return ans;
    }
};
