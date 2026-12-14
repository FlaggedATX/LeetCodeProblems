#include <string>
class Solution {
public:
    int strStr(string haystack, string needle) {
        int index = 0;
        int size = needle.size();
        bool found = false;
        while((found == false) && (index + size <= haystack.size())){
            found = true;
            int start = index;
            for(int i = 0; i < size; i++){
                if(haystack[start] != needle[i]){
                    found = false;
                    break;
                }
                start++;
            }
            if(found == true){
                return index;
            }
            index++;
        }
        return -1;
    }
};
