class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int tar) {
        int n = arr.size();
        int st = 0, end = n-1;

        while(st < end){
            int sum = arr[st] + arr[end];

            if(sum < tar){
                st++;
            }else if(sum > tar){
                end--;
            }else{
                return {st + 1, end + 1}; // 1 is added to convert into 1-indexed ans
            }
        }

        return {};
    }
};