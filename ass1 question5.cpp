#include<iostream>
using namespace std;
int main()
{
	int x[10][10],y[10][10],z[10][10],r1,c1;
	cout<<"Enter the no. of rows and columns ofmatrix: ";
	cin>>r1>>c1;
	cout<<"Enter the elements of first matrix: ";
	for(int i=0;i<r1;i++)
	{
		for(int j=0;j<c1;j++)
		{
			cin>>x[i][j];
		}
}
cout<<"\nFirst matrix is: \n";
for(int i=0;i<r1;i++)
	{
		for(int j=0;j<c1;j++)
		{
			cout<<x[i][j]<<" ";
		}
		cout<<endl;
	}
	
	cout<<"Enter the elements of second matrix: ";
	for(int i=0;i<r1;i++)
	{
		for(int j=0;j<c1;j++)
		{
			cin>>y[i][j];
		}
	
	}
	cout<<"\nSecond matrix is: \n";
	for(int i=0;i<r1;i++)
	{
		for(int j=0;j<c1;j++)
		{
			cout<<y[i][j]<<" ";
		}
		cout<<endl;
	}
	for (int i = 0; i < r1; ++i) 
	{
        for (int j = 0; j < c1; j++)
		 {
            z[i][j] = x[i][j] + y[i][j];
        }
    }

    // Display the resulting sum matrix
    cout << "\nResultant Sum Matrix:\n";
    for (int i = 0; i < r1; ++i) {
        for (int j = 0; j < c1; j++) {
            cout << z[i][j] << " ";
        }
        cout << endl;

}
}
