#include<iostream>
using namespace std;
int main ()
{
//create an array
	int arr[100],i,n,n1=1;
	cout<<"\nEnter the no. of elements: ";
	cin>>n;
	cout<<"Enter the elements: "<<endl;
	for (i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	// display an array
	for (i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
	
	// bubble sort
	for(i=0;i<n-1;i++)
	{
	 for (int j=0;j<n-i-1;j++)
	 {
	 if(arr[j]>arr[j+1])
	 	{
	 		int temp=arr[j+1];
	 		arr[j+1]=arr[j];
	 		arr[j]=temp;
	
	 	}
}
} 

// create new array
	for (i=1;i<n;i++)
	{
		if (arr[i]!=arr[i-1])
		{
			arr[n1]=arr[i];
			n1=n1+1;
		}
	}
	cout<<endl;
	cout<<"Array after removing duplicates: ";
// remove duplicates and display
	for (i=0;i<n1;i++)
	{
		cout<<arr[i]<<" ";
	}
	

	return 0;
}
