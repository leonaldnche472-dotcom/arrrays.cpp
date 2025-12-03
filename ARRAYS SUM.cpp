#include<iostream>
using namespace std;
//function for sum of
void inputarray(int arr[],int size){
	int i,j;
	for(i=0;i<size;i++)
	cout<<"enter array: ";
	cin>>arr[i];
	
}
int sumofarray(int arr[],int size){
	int sum;
	for(int i=0;i<size;i++){
	sum=arr[i];
}
return sum;
}
int main (){
	int arr[100];
	int i,size, result;
	cout<<"enter the size of the array: ";
	cin>>size;
	//callimg function
	inputarray(arr,size);
	//displaying array elements 
	for (i=0; i<size;i++){
		cout<<"element= "<<i<<"\n"<<endl;
	}
	//for sum
	result =sumofarray(arr,size);
	//displaying sum
	cout<<"sum of array="<<result<<endl;
	
	return 0;
}



