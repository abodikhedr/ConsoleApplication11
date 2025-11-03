
#include <iostream>
#include<string>
#include"Parser.h"
int main()
{
	string x = "1,abodi,password,balance";
	vector<string> data = Parser::split(x);
	for (string v : data)
	{
		cout << v << endl;
	}
}


