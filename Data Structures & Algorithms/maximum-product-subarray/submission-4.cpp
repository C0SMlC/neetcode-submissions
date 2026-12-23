class Solution {
   public:
    int maxProduct(vector<int>& nums) {
        vector<int> prefixProduct;

        int preoductOffset = 1;
        for (auto num : nums) {

            if(preoductOffset == 0)     preoductOffset =1;
            prefixProduct.push_back(preoductOffset * num); 
            preoductOffset = preoductOffset * num;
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
