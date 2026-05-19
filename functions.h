#pragma once
#include <iostream>
#include <fstream>
#include <windows.h>
#include <vector>
#include <string>
using namespace std;
inline int cast_to_int(string input)
{
	int output;
	try { output = stoi(input); }
	catch (exception error)
	{
		cout << "error, " << error.what() << "\n";
		output = -1;
	}
	return output;
}

inline float cast_to_float(string input)
{
	float output;
	try { output = stof(input); }
	catch (exception error)
	{
		cout << "error, " << error.what() << "\n";
		output = -1;
	}
	return output;
}
