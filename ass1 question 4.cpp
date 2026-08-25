#include<iostream>
using namespace std;
int main()
{
	//Reverse of an array
	int arr[100],i,n;
	cout<<"Enter size of an array: ";
	cin>>n;
	cout<<"Enter the elements: ";
	for(i=0;i<n;i++)
	{
		cin>>arr[i];
		
	}
	for(i=0;i<n/2;i++)
	{
		int temp=arr[i];
		arr[i]=arr[n-i-1];
		arr[n-i-1]=temp;	
	}
	cout<<"\nReversed array is: ";
	for (i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
	// matrix transpose
	int a[10][10],r,c;
	cout<<"\nEnter the no. of rows and columns: ";
	cin>>r>>c;
	cout<<"Enter elements: ";
	
	for(int i=0;i<r;i++)
	{
		for (int j=0;j<c;j++)
		{
		cin>>a[i][j];
		cout<<a[i][j]<<" ";	
		}
	cout<<endl;
	}
	cout<<"\nTranspose of the matrix: \n";
		for(int i=0;i<r;i++)
	{
		for (int j=0;j<c;j++)
		{
		cout<<a[j][i]<<" ";	
		}
		cout<<endl;
	}
	//matrix multiplication

    int  b[10][10], l[10][10];
    int r1, c1, r2, c2, j, k;
    cout << "Enter rows and columns of first matrix: ";
    cin >> r1 >> c1;
    cout << "Enter rows and columns of second matrix: ";
    cin >> r2 >> c2;
    if (c1 != r2)
    {
        cout << "Matrix multiplication is not possible.";
        return 0;
    }
    cout << "Enter elements of first matrix:\n";
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
        {
            cin >> a[i][j];
        }
    }
	cout << "Enter elements of second matrix:\n";
    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
        {
            cin >> b[i][j];
        }
    }
	for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            l[i][j] = 0;
        }
    }
	for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            for(k = 0; k < c1; k++)
            {
                l[i][j] =l[i][j]+ a[i][k] * b[k][j];
            }
        }
    }

    // Display result
    cout << "Resultant Matrix:\n";
    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            cout << l[i][j] << " ";
        }
        cout << endl;
    }

  	return 0;
}
