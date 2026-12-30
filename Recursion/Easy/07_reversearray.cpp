#include <iostream>
#include <vector>
using namespace std;

class solution{
    public:
        vector <int> reversearray(vector<int> &v, int n, int i){
            if(i >= n-1)
                return v;
            swap(v[i], v[n-1]);
            return reversearray(v, n-1, i+1);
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
    int i=0;
    cout << "Reversed array is: \n";
    for(auto it : object.reversearray(v, n, i)){
        cout << it << " ";
    }
    
    return 0;
}