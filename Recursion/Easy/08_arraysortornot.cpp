#include <iostream>
#include <vector>
using namespace std;

class solution{
    public:
        bool isSorted(const vector<int> &v, int n){ //const prevents any accidental modification of the vector
            if(n == 1) //passed the vector by reference because passing by value would generate a copy and increase the space and time complexity
                return true;
            else if(v[n-1] >= v[n-2])
                return isSorted(v, n-1);
            else    
                return false;
        }
};

int main(){
    solution object;
    int n;
    cout << "Enter number of array elements: ";
    cin >> n;
    if(n <= 0){
        cout << "Error!\n";
        return 0;
    }
    vector<int> v(n);
    cout << "Enter array elements: \n";
    for(int j=0; j<n; j++){
        cin >> v[j];
    }
    if(object.isSorted(v, n))
        cout << "Array is sorted in increasing order\n";
    else
        cout << "Array is not sorted in increasing order\n";
    return 0;
}
