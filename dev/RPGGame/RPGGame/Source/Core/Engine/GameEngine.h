#pragma once
#include <iostream>
#include <vector>
#include <thread>
#include <chrono>
#include <memory>
#include <conio.h> // console input/ouput - meant for reading keys directly from the keyboard
#include <windows.h>
#include "EColors.h"
#include "Console.h"

using namespace std::chrono_literals;

// Forward declaration so the GameEngine knows that AActor exists
class AActor;

// Forward declares GameEngine so the pointer type is known,
// then declares the global GEngine pointer (defined in GameEngine.cpp) so any class in the program can access it
class GameEngine; 
extern GameEngine* GEngine;

class GameEngine
{
public:


	GameEngine() = default;
	// Destructor to ensure no memory leaks if the engine closes
	~GameEngine();

	void Run();

/*
* The Manager vs. The Managed conundrum
*
* Question: Who should manage who?
* Instead of having each class worry about deleting itself after being used
*		- Enemy should worry about enemy things
*		- Player should worry about player things
*		- NPC should worry about NPC things
*		- None of these should have to worry about deleting themselves
*
* The class notifies the engine that it has completed its tasks and
* is ready for deletion by using Destroy().
*
* Destroy() flags the object instance with the destruction flag
*
* The engine then removes the object from the heap and frees up that memory address
* Then it purges the pointer from the engine's pointer registry to eliminate any dangling pointers
* (Dangling pointers are pointers that refer to a memory location that has been freed up)
*
* This is a simple deferred-destruction object management system or a simple garbage collection system
* Deferred meaning it will delete this object when it is safe, instead of immediately
*
*/

	void ProcessDeferredDestruction();

	// Registers a new actor into the engine
	void RegisterActor(AActor* actor);

	bool IsRunning() const { return bIsRunning; }
	void RequesetQuit() { bIsRunning = false; }

	void PrintBlankLines(int numOfBlankLines);
	template <typename T> static void Print(const T& Message, EColor Color = EColor::White, int NumOfBlankLines = 0);
	template <typename T> static void TypeOut(const T& Message, std::chrono::milliseconds DelayMs, std::chrono::milliseconds DelayLine, EColor Color = Color::White, int NumOfBlankLines = 0);
	void ErrorMessage(std::string message);
	void ClearLastLine(int LineAmt);

	void WaitForKey();
	void ClearConsole();



private:
	// The master list of every actor that is currently alive
	std::vector<AActor*> ActorRegistry;

	bool bIsRunning;
};

template<typename T>
inline void GameEngine::Print(const T& Message, EColor Color, int NumOfBlankLines)
{
	Console::Print(Message, Color, NumOfBlankLines);
}

template<typename T>
inline void GameEngine::TypeOut(const T& Message, std::chrono::milliseconds DelayMs, std::chrono::milliseconds DelayLine, EColor Color, int NumOfBlankLines)
{
	bool skip = false;

	for (char c : Message)
	{

		// If user hits enter it will print the rest of the message instantly
		if (!skip && _kbhit()) // checks to see the the key has been pressed
		{
			if (_getch() == 13) // Reads only one keey right away, without needing enter and without showing it on screen
			{
				skip = true;
			}
		}

		if (skip)
		{
			Print(c, Color, 0);
			continue;
		}

		Print(c, Color, 0);
		std::cout << std::flush;
		std::this_thread::sleep_for((DelayMs));


	}


	std::this_thread::sleep_for((DelayLine));
	Console::PrintBlankLines(NumOfBlankLines);
}
