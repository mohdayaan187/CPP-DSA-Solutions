#include <iostream>
using namespace std;

class solution{
    public:
        int SumofN(int n){
            if(n <= 0){
                return 0;
            }
            return n + SumofN(n-1);
        }
};

int main(){
    solution object;
    int n;
    cout << "Enter value of n: ";
    cin >> n;
    cout << "Sum: " << object.SumofN(n);
    return 0;
}