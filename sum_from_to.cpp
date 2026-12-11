#include<iostream>

int sumfromto(int start, int stop) {
    float mid = 0;
    mid = (start + stop) / 2.0;
    return mid * ( stop - start + 1);

}
int correctsum(int start, int stop) {
    int sum = 0;
    for(int i = start ; i <= stop ; i ++) {
        sum += i;
    }
    return sum;
}
int main () {
    int start = 21;
    int stop = 221;
    int result = sumfromto(start, stop);
    int correct = correctsum(start,stop);
    std::cout << "sum from: " << start << " to: " << stop << std::endl; 
    std::cout << "my func: "<< result << " answer: " << correct <<  std::endl;
    std::cout << "==>> " << (result == correct ? "TRUE":"FALSE") << std::endl;
}
/*
// 1 -2- 3 4 5 6 7 8 -9- 11 12
(9+2)/2=5.5
*/