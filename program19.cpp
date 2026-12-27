// Q. Accept string from user as well as another letter and check whether that character is present in string or not using Recursive Approch.



#include<iostream>
using namespace std;


bool Check_Character(char str[], char check)
{
	static int iAns=0;

	if(*str != '\0')
	{
		if(*str == check)
		{
			iAns++;
		}

		str++;

		Check_Character(str,check);
	}

	if(iAns > 0)
		return true;
	else
		return false;
}


int main()
{
  char ch[25];
  char check='\0';
  bool bret=false;

  cout<<"Enter a String: "<<endl;
  cin.getline(ch,25);

  cout<<"Enter character that you want to search in string:"<<endl;
  cin>>check;

  bret=Check_Character(ch,check);

  if(bret == true)
  {
  	cout<<"character is present in string"<<endl;
  }
  else
  {
  	cout<<"character is not present in string"<<endl;
  }

	return 0;
}

