class Solution {
public:
    bool isPalindrome(string s) {
        int left=0;
        int right=s.size()-1;
        while(left<right){
            if(!isalnum(static_cast<unsigned char> (s[left]))){
                left++;
                continue;
            }
            if(!isalnum(static_cast<unsigned char>(s[right]))){
                right--;
                continue;
            }
            if(tolower(s[left])!=tolower(s[right])){
                return false;
            }
            left++;
            right--;
        }
        return true;
    }
};
