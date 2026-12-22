// Q. Accept N Numbers from user and Return Addition of all numbers using Recursive Approch.



#include<iostream>
using namespace std;


int Addition(int Arr[], int iSize)
{
	static int i=0;
	static int iAns=0;

	if(i < iSize)
	{
		iAns=iAns+Arr[i];

		i++;

		Addition(Arr,iSize);
	}

	return iAns;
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


    iRet=Addition(Arr,iSize);


    cout<<"Addition of All elements is :"<<iRet<<endl;



	return 0;
}