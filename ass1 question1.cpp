#include<iostream>
using namespace std;
int main ()
{
cout<<"------MENU------";
cout<<"\nInsert ";
cout<<"\nDelete";
cout<<"\nSearch";
cout<<"\nExit";
;//create an array
	int arr[100],i,n;
	cout<<"Enter the no. of elements: ";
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
	int choice;
	cout<<"\nEnter your choice: ";
	cin>>choice;
switch(choice)
{	// insert an array
	case 1:
	
		int position,value;
		cout<<"\nEnter the position to insert an element: ";
		cin>>position;
		cout<<"Enter the value: ";
		cin>>value;
		for(i=n;i>position-1;i--)
		{
			arr[i]=arr[i-1];
		}
		arr[position-1]=value;
		cout<<"Array after insertion: ";
		for (i=0;i<n+1;i++)
		{
			cout<<arr[i]<<" ";
		}
		break;

	//delete an element
	case 2:
		int pos;
		cout<<"Enter the position to delete the element: ";
		cin>>pos;
		for (int i=pos-1;i<n;i++)
		{
			arr[i]=arr[i+1];
		}
		cout<<"\nArray after deletion: ";
		for (i=0;i<n;i++)
		{
			cout<<arr[i]<<" ";
		}
		break;
	// linear search
	case 3:
		int search;
		cout<<"\nEnter an element to search: ";
		cin>>search;
		for(i=0;i<n;i++)
		{
			if(arr[i]==search)
		{
			cout<<"\nElement found!";
			break;
		}
		break;
		}
	//exit
	case 4:
		cout<<"\nExiting program";
		break;
				
}
	return 0;
}
