#include <vector>
#include <map>

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        std::map<int, int> crivo;
        int size = nums.size();

        for(int i = 0; i < nums.size(); i++){
            crivo[nums[i]] = 0;
        }
        int cont = 0;
        for (const auto& [numero, zero] : crivo) {
            cont++;
        }
        int duplicatas = size - cont;
        for(int i = 0; i < duplicatas; i++){
            nums.pop_back();
        }
        int k = cont;
        cont = 0;
        for (const auto& [numero, zero] : crivo) {
            nums[cont] = numero;
            cont++;
        }
        return k;
    }
};
