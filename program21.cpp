// Q. Accept N Numbers from user and Count Even Numbers from that Numbers using Recursive Approch.


#include<iostream>
using namespace std;

int Count_Even(int Arr[], int iSize)
{
	static int i=0;
	static int iAns=0;

	if(i < iSize)
	{
		if(Arr[i] % 2 == 0)
		{
			iAns++;
		}

		i++;

		Count_Even(Arr,iSize);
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


    iRet=Count_Even(Arr,iSize);


    cout<<"Count of Even elements are :"<<iRet<<endl;



	return 0;
}


