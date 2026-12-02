#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Input the number of elements: ";
    cin>>n;

    int arr[n];
    cout<<"Input the array elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int comparisons=0;
    int exchanges=0;

    for(int i=0;i<n-1;i++){
        int minIndex=i;
        for(int j=i+1;j<n;j++){
            comparisons++;
            if(arr[j]<arr[minIndex]){
                minIndex=j;
            }
        }
        if(minIndex !=i){
            int temp=arr[i];
            arr[i]=arr[minIndex];
            arr[minIndex]=temp;
            exchanges++;
        }
    }

    cout<<"Sorted Array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
cout<<endl;
cout<<"Number of comparisons: "<<comparisons<<endl;
cout<<"Number of exchanges: "<< exchanges<<endl;

    return 0;
}
