#include <iostream>
using namespace std;

class solution{
    public: 
        int sumofdigits(int num, int sum){
            if(num == 0)
                return sum;
            sum = sum + (num % 10);
            return sumofdigits(num/10, sum);
        }
};

int main(){
    solution object;
    int num; 
    cout << "Enter the number: ";
    cin >> num;
    if(num < 0)
        num = -num;
    int sum = 0;
    cout << "Sum of digits: " << object.sumofdigits(num, sum);
    return 0;
}