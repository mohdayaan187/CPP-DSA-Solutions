#include <iostream>
using namespace std;

class solution{
    public:
        int arraysum(int arr[], int n){
            if(n<=0){
                return 0;
            }
            return arr[n-1] + arraysum(arr, n-1);
        }
};

int main(){
    solution object;
    int n;
    cout << "Enter array size: ";
    cin >> n;
    int arr[n];
    cout << "Enter array elements: " << endl;
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    cout << "Sum of array elements: " << object.arraysum(arr, n);
    return 0;
}