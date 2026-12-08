### Bradley Musinski

Hello my name is [Bradley Musinski]. I am a student from [Palm Bay, FL]. The purpose of this repository is to practice development using version control. This work will help me begin to build a portfolio of skills and accomplishment that can be shared in the future.

<br>
# About This Project

When I started writing this project, it was for a class assignment. The assignment was pretty clear - "create a program using everything you learned about C++ ." After submitting the assignment, it ended up putting the project on hold, mainly because of other commitments and ongoing projects.

Initially, it was supposed to be a console-based RPG game. Although, the project remained an RPG game, I took a different approach from my peers and challenge myself beyond what was expect of me. Rather than simply developing a standalone RPG, I built the game on top of a basic, custom game engine written entirely in C++. 


## Architecture

While I was working on the project, I kept thinking about the architecture. Now, I don't recommend deciding on your architecture while writing your project. Now, that isn't to say that your architecture should neve change throughout development. Although, I wouldn't recommend making major architectural decisions midway through development, as doing so can create unnecessary work and lead to refactoring previously implemented systems. However, the biggest lesson I learned was the importance of establishing a solid architectural foundation before diving into development. These foundations include establish coding standards, naming conventions, casing conventions, structure, class responsibilities, etc. 

When I started thinking about the architectural foundation, my instructor recommended using what I already know. My first exposer to programming in C++ started with Unreal Engine. I eventually got used to their naming convention, case convention, and overall their architectural foundation. So, I brought that same foundation to my project. 

#### Naming Conventions
- E - Enumerations
	- ECharacterState
- F - Structures
	- Ex: FCharacterData

#### Casing Conventions
- Casing
	- Variables and members use PascalCase
		- i.e. CurrentHealth, MaxHealth, RunSpeed
	- Parameters use PascalCase
		- i.e. Amount, Color,


## 📢 &nbsp; Weekly Stand Up

Each week I will summarize my milestone activity and progress by writing a stand-up. A stand-up is meant to be a succinct update on how things are going. Use these prompts as a guide on what to write about:

⚙️ Overview - What I worked on this past week
<br>
🌵 Challenges - What problems did I have & how I'm addressing them
<br>
🏆 Accomplishments - What is something I "leveled up" on this week
<br>
🔮 Next Steps - What I plan to prioritize and do next

<br>

### Week 1

An update for my end-of-the-week check-in. All this week, I continued on tiding up my engine class, created the GameManager and the GameSession classes, along with bug fixing and issues that I had. Some of the issues/challenges that I found myself running into was placement of methods. For instance, initially I placed my main menu logic inside the engine, but that was the wrong idea since I wanted the engine to mainly worry about memory management and math-related things. So I did a lot of reworking on those classes. But solving these issues, along with independent research, has taught me where things should go when programming in general. I also taught me the importance of how different classes interact with each other. My next step for this week, will not be creating the player and enemy classes and implementing the battle logic and then fleshing out all the kinks and bugs. This will be completed before the next milestone!
### Week 2

During Week 2, I focused on implementing the battle sequence, creating enemies, and developing an initiative system inspired by D&D. I also improved the game loop, allowing players to transition between the SafeZone and battles without restarting the program. One of my biggest challenges was organizing the BattleSequence code, which I plan to continue refining.

### Week 3

For Week 3, my main focus will be implementing the inventory, item, and store systems. I also plan to improve the user interface, fix existing bugs, and polish the gameplay to make The Fallen Kingdom more complete and enjoyable.

### Week 4

This week I finished the shop, added using items during battle, and built a save/load system that keeps the player's stats, gold, inventory and abilities between sessions. The hardest part was getting saves to load correctly, since items were being saved from the wrong list and missing data, but checking the save file and adding debug prints helped me track it down. I'm now polishing the UI and fixing bugs before turning it in, and if I kept going, I'd add autosaving, working healing and armor abilities, and more content like equipment and enemies.