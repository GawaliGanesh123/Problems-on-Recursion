//  Q.Write a program which accept input from user and display Smallest Digit from  that number using recursive approch.


#include<iostream>
using namespace std;

int Smallest_Digit(int iNo)
{
	int iDigit=0;
	static int iAns=iNo;

	if(iNo != 0)
	{
        iDigit=iNo%10;
        if(iDigit < iAns)
        {
        	iAns=iDigit;
        }
        
		iNo=iNo/10;

		Smallest_Digit(iNo);
	}

	return iAns;
}

int main()
{
    int iValue=0, iRet=0;

    cout<<"Enter a Number:"<<endl;
    cin>>iValue;

    iRet=Smallest_Digit(iValue);

    cout<<"Smallest Digit is:"<<iRet<<endl;

	return 0;
}

