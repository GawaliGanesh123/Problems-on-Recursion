#include<iostream>
using namespace std;

void Table_Of_Number(int iNo)
{
   int iAns=0;
	static int iCnt=1;

	if(iCnt <= 10)
	{
	  iAns=iNo*iCnt;
	  cout<<iAns<<endl;
	  iCnt++;


	  Table_Of_Number(iNo);
	}
}
 
int main()
{
   int iValue=0;

   cout<<"Enter a Number:"<<endl;
   cin>>iValue;

   Table_Of_Number(iValue);

	return 0;
}

