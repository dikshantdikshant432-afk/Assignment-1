#include<iostream>
using namespace std;
int main()
{
	int arr[100],i,k,n;
	cout<<"Enter the size of array: ";
	cin>>n;
	cout<<"Enter the elements: ";
	for (i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	for(i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	 }
	 cout<<"\nEnter the value of k(no. of rotations): ";
	 cin>>k;
	 k=k%n;
	for(i=1;i<=k;i++)
	{
		int temp=arr[n-1];
		for (int j=n-1;j>0;j--)
		{
			arr[j]=arr[j-1];
			
		}
		arr[0]=temp;
	}
	cout<<"\nArray after "<< k<<" rotations: ";
	for (i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
return 0;
}
