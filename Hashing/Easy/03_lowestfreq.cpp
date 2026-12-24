#include <iostream>
#include <map>
using namespace std;

class solution{
    public:
        void lowestfreq(int arr[], int n){
            map<int, int> mpp; //using map so that keys are in sorted order
            for(int i=0; i<n; i++){
                mpp[arr[i]]++;
            }
            int min = mpp.begin()->second;
            int minelem = mpp.begin()->first;
            for(auto it : mpp){
                if(it.second < min){
                    min = it.second;
                    minelem = it.first;
                }
            }
            cout << "Minimum frequency: " << min << " of element: " << minelem;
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
    object.lowestfreq(arr, n);
    return 0;
}