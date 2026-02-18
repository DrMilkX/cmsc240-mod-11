# cmsc240-mod-11

FromSoftware Universe

## Background

This module works with different namespaces. There are 3 different games made by the game company FromSoftware. The gameplay is very similar and the utility of certain items are shared, but the themes and names of items and characters in the games are different depending on the game universe.

For this assignment, define the values in a file called `fromsoft.cpp` for each variable and function in the 3 different namespaces: `DarkSouls`, `Bloodborne`, and `Elden Ring`. Use the GAME-TEMPLATE namespace in the comments of [fromsoft.h](fromsoft.h) as a guide for what needs to be defined in each namespace.

When you finish defining them, the output from [main.cpp](main.cpp) should match the [output_key.txt](output_key.txt) file. You can pipe the output of your program with `./fs_game testout.txt` and then compare your output against the key output with the command `diff testout.txt output_key.txt`. If there are any difference it will show up at the lines that are different. For example: 
```
17c17
< You DIED...
---
> You awaken at a Lantern. The hunt continues...
``` 
Otherwise if nothing is returned, it's perfect!

*Do not modify [main.cpp](main.cpp) or [fromsoft.h](fromsoft.h) at all. Only modify fromsoft.cpp*

## Rubric

[1pt] - [main.cpp](main.cpp) is unchanged.

[1pt] - [fromsoft.h](fromsoft.h) is unchanged.

[1pt] - No errors from code

[2pt] - All namespace variables are defined and assigned in [fromsoft.cpp](fromsoft.cpp)

[3pt] - All functions defined in fromsoft.h are implemented in [fromsoft.cpp](fromsoft.cpp)

[5pt] - Output from running the code matches the [output_key.txt](output_key.txt) file exactly


**13 points total**
