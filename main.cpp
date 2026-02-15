#include <iostream>
#include<vector>

using namespace std;

int main()
{
    vector<int>arr={2,3,1,3,1,4};
    arr.push_back(4);
    for(int i=0;i<arr.size();i++){
        cout<<i<<":"<<arr[i]<<endl;
    }cout<<endl;

    arr.pop_back();
    for(int i=0;i<arr.size();i++){
        cout<<i<<":"<<arr[i]<<endl;
    }
    return 0;
}
