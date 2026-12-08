#pragma once
#include <iostream>
#include <string>
#include "EColors.h"

class Console
{
public:
	
	template <typename T> static void Print(const T& Message, EColor Color = EColor::White, int NumOfBlankLines = 0);
	static void PrintBlankLines(int NumOfBlankLines);

private:	
};
 
template<typename T>
inline static void Console::Print(const T& Message, EColor Color, int NumOfBlankLines)
{   
	FColor::SetColor(Color);

	std::cout << Message;

	std::cout << "\033[0m"; // Resets the color back to the default console color: white

	PrintBlankLines(NumOfBlankLines);

}
