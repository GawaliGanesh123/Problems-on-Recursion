// Q. Accept string from user as well as another letter and count occureness of  that character in string using Recursive Approch.


#include<iostream>
using namespace std;


int  Count_Character(char str[], char check)
{
	static int iAns=0;

	if(*str != '\0')
	{
		if(*str == check)
		{
			iAns++;
		}

		str++;

		Count_Character(str,check);
	}

	return iAns;
}


int main()
{
  char ch[25];
  char check='\0';
  int iRet=0;

  cout<<"Enter a String: "<<endl;
  cin.getline(ch,25);

  cout<<"Enter character that you want to search in string:"<<endl;
  cin>>check;

  iRet=Count_Character(ch,check);

  cout<<"character occures "<<iRet<<" times"<<endl;

	return 0;
}

