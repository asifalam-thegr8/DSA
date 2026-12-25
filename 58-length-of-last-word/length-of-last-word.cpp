class Solution {
public:
    int lengthOfLastWord(string str) {
        string str1 = "";
        int i;
        int size = str.length();
        
        for (i = size - 1; i >= 0 && str[i] == ' '; i--) {
        }

        for (; i >= 0; i--) {
            if (str[i] == ' ') {
                break;
            }
            str1 += str[i];
        }

        return str1.length(); 
    }
};