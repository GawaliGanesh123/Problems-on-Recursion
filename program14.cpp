// Q.Write a program which accept input from user and display Addition of factors of that number  using recursive approch. 


#include<iostream>
using namespace std;

int DisplayFactors(int iNo)
{
	static int iAns=1;
	static int iCnt=0;

	if(iAns <= (iNo/2))
	{
       if((iNo % iAns) == 0)
       {
       	iCnt=iCnt+iAns;
       }
       iAns++;

       DisplayFactors(iNo);
	}

	return iCnt;
}


int main()
{
  int iValue=0, iRet=0;

  cout<<"Enter a number: "<<endl;
  cin>>iValue;

  iRet=DisplayFactors(iValue);

  cout<<"Addition of Factors is: "<<iRet<<endl;

	return 0;
}

