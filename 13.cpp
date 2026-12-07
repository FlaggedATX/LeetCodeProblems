#include <string>
#include <iostream>
#include <map>

class Solution {
public:
    int romanToInt(string s) {
        int count = 0;
        std::map<char, int> valores = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000},
        };

        int size = std::size(s);
        for(int i = 0; i < size; i++){
            if(s[i] == 'I'){
                if(s[i+1] == 'V'){
                    count += 4;
                    i++;
                }
                else if(s[i+1] == 'X'){
                    count += 9;
                    i++;
                }
                else{count+=1;}
            }
            else if(s[i] == 'X'){
                if(s[i+1] == 'L'){
                    count+=40;
                    i++;
                }
                else if(s[i+1] == 'C'){
                    count+=90;
                    i++;
                }
                else{count+=10;}
            }
            else if(s[i] == 'C'){
                if(s[i+1] == 'D'){
                    count+=400;
                    i++;
                }
                else if(s[i+1] == 'M'){
                    count+=900;
                    i++;
                }
                else{count+=100;}
            }
            else{
                count += valores[s[i]];
            }
        }
        return count;
    }
};
