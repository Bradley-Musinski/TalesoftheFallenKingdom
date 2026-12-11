#pragma once
#include <string>

enum class EColor
{
	Red,
	Dark_Red,
	Blue,
	Green,
	Yellow,
	Gold,
	Brown,
	Magenta,
	BMagenta,
	Cyan,
	Purple,
	White,
	Gray
};

struct FColor
{
	static void SetColor(EColor Color)
	{
		switch (Color)
		{
		case EColor::Red:
			std::cout << "\033[31m";
			break;
		case EColor::Dark_Red:
			std::cout << "\033[36m";
			break;
		case EColor::Green:
			std::cout << "\033[32m";
			break;
		case EColor::Yellow:
			std::cout << "\033[33m";
			break;
		case EColor::Gold:
			std::cout << "\033[1;38;5;220m";
			break;
		case EColor::Blue:
			std::cout << "\033[34m";
			break;
		case EColor::Magenta:
			std::cout << "\033[35m";
			break;
		case EColor::BMagenta:
			std::cout << "\033[95m";
			break;
		case EColor::Cyan:
			std::cout << "\033[36m";
			break;
		case EColor::White:
			std::cout << "\033[0m";
			break;
		case EColor::Gray:
			std::cout << "\033[90m";
			break;
		default:
			std::cout << "\033[0m";
			break; // Default white/reset
		}
	}

};