
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       long long first=0,second=0;

       for(int i:nums){
            long long val = abs(i);

            if(val>=first){
                second = first;
                first = val;
            }
            else if(val>second){
                second = val;
            }
       }
       return 100000LL*first*second;
    }
};
