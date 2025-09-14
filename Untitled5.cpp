#include<iostream>
using namespace std;

int interpolationSearch(int arr[], int n, int x){
    int low=0;
	int high=n-1;
    while(low<=high && x>=arr[low] && x<=arr[high]){
        if(low==high){
            if(arr[low]==x){
                return low;
            }
            return -1;
        }
        int pos=low+((double)(x-arr[low])*(high-low)/(arr[high]-arr[low]));
        if(arr[pos]==x){
            return pos;
        }
        if(arr[pos]<x){
            low=pos+1;
        }
        else{
            high=pos-1;
        }
    }
    return -1;
}

int main(){
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements in array (sorted):\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int x;
    cout<<"Enter element to search: ";
    cin>>x;
    int idx=interpolationSearch(arr,n,x);
    if(idx!=-1){
        cout<<"Found at index "<<idx;
    }
    else{
        cout<<"Not found";
    }
}
