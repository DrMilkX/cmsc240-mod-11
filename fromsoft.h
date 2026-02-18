#ifndef FROMSOFT_H      // prevent multiple inclusions of this header file
#define FROMSOFT_H

#include <string>

std::string getPlatformName();

/* set in the source
namespace GAME_TEMPLATE {

    // VARIABLES
    extern std::string currency = "[ CURRENCY NAME ]";
    string characterTitle = "[ GAME CHARACTER TITLE ]";
    string savePoint = "[ SAVE POINT NAME ]";
    int currentAmount = [ STARTING AMT ];

    // FUNCTIONS
    void showStatus();
    void rest();
    int fightBoss();
}
*/

namespace EldenRing {
    extern std::string currency; 

    void showStatus();
    void rest();
    int fightBoss();
}

namespace Bloodborne {
    extern std::string currency; 

    void showStatus();
    void rest();
    int fightBoss();
}

namespace DarkSouls {
    extern std::string currency; 

    void showStatus();
    void rest();
    int fightBoss();
}

#endif // FROMSOFT_H