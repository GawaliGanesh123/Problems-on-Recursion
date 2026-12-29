// Q. Accept N Numbers from user and find Largest number using Recursive Approch.


#include<iostream>
using namespace std;


int Largest_Number(int Arr[], int iSize)
{
	static int i=0;
	static int iLarge=0;

	if(i < iSize)
	{
		if(Arr[i] > iLarge)
        {
            iLarge=Arr[i];
        }

		i++;

		Largest_Number(Arr,iSize);
	}

	return iLarge;
}


int main()
{
    int *Arr=NULL;
    int i=0, iRet=0, iSize;

    cout<<"Enter How many elements you want to store: "<<endl;
    cin>>iSize;

    Arr=new int[iSize];

    cout<<"Enter a elements: "<<endl;
    for(i=0; i<iSize; i++)
    {
    	cin>>Arr[i];
    }

    cout<<"Entered elements are: "<<endl;
    for(i=0; i<iSize; i++)
    {
    	cout<<Arr[i]<<"\t"<<endl;
    }


    iRet=Largest_Number(Arr,iSize);


    cout<<"Largest element from  All elements is :"<<iRet<<endl;



	return 0;
}

