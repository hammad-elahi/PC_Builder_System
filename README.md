# PC Builder System

A console program in C++17 for planning a custom desktop PC. The user picks a processor, motherboard, graphics card, RAM, storage, power supply and case from a built-in catalogue. The program checks if the parts work together, adds up the price and lets the user compare builds.

It is a planning tool only: there is no online shop, no live prices and nothing is saved. Builds disappear when the program closes.

## What you need

- A C++ compiler that supports C++17 (g++ 7 or newer)
- Nothing else, only the standard library is used

## How to compile and run

Open a terminal in this folder (the one with `main.cpp`) and run:

    g++ -std=c++17 main.cpp src/*.cpp -o pcbuilder

Then start it:

- Windows: `pcbuilder.exe`
- Linux / macOS: `./pcbuilder`

If the `src/*.cpp` part doesn't work in your terminal, list the files instead:

    g++ -std=c++17 main.cpp src/Processor.cpp src/Motherboard.cpp src/GraphicsCard.cpp src/RAM.cpp src/Storage.cpp src/PowerSupply.cpp src/PCCase.cpp src/Catalogue.cpp src/PCBuild.cpp src/CompatibilityChecker.cpp src/BuildManager.cpp -o pcbuilder

## Menu

| Option | What it does |
|---|---|
| 1 | Browse the component catalogue |
| 2 | Create a new PC build (name it, then pick one part of each type) |
| 3 | View saved builds |
| 4 | Edit a build (replace or remove a part) |
| 5 | Delete a build |
| 6 | Check compatibility (socket, RAM type, case size, power supply) |
| 7 | Calculate the cost, with an optional tax rate in percent |
| 8 | Compare two builds |
| 9 | View the full summary of a build |
| 0 | Exit |

Part numbers and build numbers are typed as shown in the lists (starting from 1).

## Quick example

1. Type `2`, name the build `Gaming PC`
2. Pick: processor `1`, motherboard `1`, graphics card `1`, RAM `2`, storage `2`, power supply `2`, case `1`
3. Type `6` and then `1` to run the compatibility check (all four checks should pass)
4. Type `7`, build `1`, tax `10` to see the total with tax

## Limits

- Up to 5 builds at the same time
- 3 parts of each type in the catalogue
- Compatibility rules are simple: CPU and motherboard socket, RAM type, motherboard size in the case, and power supply wattage (graphics card power + 150 W for the rest of the PC)

## Project layout

    main.cpp        menu and helper functions
    include/        header files (.h), one per class
    src/            source files (.cpp), one per class (Component is header only)
    README.md       this file

Classes: `Component` (abstract) with `Processor`, `Motherboard`, `GraphicsCard`, `RAM`, `Storage`, `PowerSupply`, `PCCase` inheriting from it; `Catalogue`, `PCBuild`, `BuildManager` and `CompatibilityChecker`.
