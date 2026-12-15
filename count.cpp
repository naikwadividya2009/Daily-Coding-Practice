#include<iostream>
#include<fstream>
using namespace std;

int main()
{
	fstream f;
	char ch;
	int lineCount = 0;

	f.open("C:\\Users\\VIDYA\\Desktop\\oop\\abc.txt", ios::in);
	if(f.is_open())
	{
		cout << "File is open" << endl;

		// Read character by character
		while(f.get(ch))
		{
			if(ch == '\n')
			{
				lineCount++;
			}
		}

		// Count the last line if the file doesn't end with a newline
		if(lineCount > 0 || f.tellg() > 0)
		{
			lineCount++;
		}

		cout << "Total lines: " << lineCount << endl;
	}
	else
	{
		cout << "File is not open";
	}
	f.close();
}
