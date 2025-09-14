#include<iostream>
using namespace std;

void bubblesort(int *array, int size){
	for (int i=0;i<size;i++){
		for(int j=0;j<size-1;j++){
			int temp;
			if (array[j]>array[j+1]){
				temp=array[j];
				array[j]=array[j+1];
				array[j+1]=temp;
			}
		}
	}
};
int main (){
	int array[5];
	cout<<"Enter the elements in the array.\n";
	for(int i=0;i<5;i++){
		cout<<i+1<<":";
		cin>>array[i];
	};
	for(int i=0;i<5;i++){
		
		cout<<array[i];
	};
	bubblesort(array,5);
	cout<<"\n";
	for(int i=0;i<5;i++){
	
		cout<<array[i];
	};
	
}