
/* Find missing number in an array of number(sorted array)*/

#include<vector>
#include<iostream>
#include<algorithm>
int missing_number(std::vector<int> &input) {
    std::sort(input.begin(), input.end());
    int pre_num = input.at(0);
    for (int i = 1; i < input.size(); i++) {
        int number = input.at(i);
        if (number - pre_num != 1) {
            return pre_num + 1;
        }
        pre_num = number;
    }
    std::cout << "No missing number" << std::endl;
    return -1;
}


int main() {
    std::vector<int> input = {6,8,9,12,11,7,5,4,3};
    std::cout << missing_number(input) << std::endl;
    return 0;
}