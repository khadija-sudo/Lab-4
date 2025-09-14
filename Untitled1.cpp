#include<iostream>
using namespace std;

void linearsearch(int *array,int size){
    int val;
	cout<<"Which value to find? ";
	cin>>val;
	for(int i=0;i<size;i++){
		if(array[i]==val){
			cout<<"Found at:  "<<i+1;
		}
	};
};
int main(){
	int array[5];
	cout<<"Enter the elements in the array.\n";
	for(int i=0;i<5;i++){
		cout<<i+1<<":";
		cin>>array[i];
	};
	linearsearch(array, 5 );
}