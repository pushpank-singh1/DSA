class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(), strs.end());
        int i = 0;

        // since arr is sorted, compare first and last strings, as str b/w will always have the common prefix.
        string str1 = strs[0];
        string str2 = strs[strs.size() - 1];

        while(i < str1.length()){
            if(str1[i] == str2[i]){
                i++;
            }else{
                break;
            }

            if(i == 0){
                return "";
            }
        }
        return str1.substr(0, i);
    }
};