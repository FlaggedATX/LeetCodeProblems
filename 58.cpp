#include <string>

class Solution {
public:
    int lengthOfLastWord(string s) {
        int tamanho = s.size() - 1;
        int count = 0;
        int change = 0;
        for(int i = tamanho; i >= 0; i--){
            if(s[i] != ' '){
                count++;
                change++;
            }
            else if((change != 0) && (s[i] == ' ')){
                return count;
            }
        }
        return count;
    }
};
