#include <iostream>
#include <map>
using namespace std;

class solution{
    public:
        int sumhighlowfreq(int arr[], int n){
            map<int, int> mpp; //using map so that keys are in sorted order
            for(int i=0; i<n; i++){
                mpp[arr[i]]++;
            }
            int max = 1;
            int min = mpp.begin()->second;
            for(auto it : mpp){
                if(it.second > max)
                    max = it.second;
                if(it.second < min)
                    min = it.second;
            }
            int sum = max + min;
            return sum;
        }
};

int main(){
    solution object;
    int n;
    cout << "Enter number of elements in the array: ";
    cin >> n;
    int arr[n];
    cout << "Enter array elements: " << endl;
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }
    cout << "Array is: " << endl;
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Sum of highest and lowest frequency: " << object.sumhighlowfreq(arr, n);
    return 0;
}