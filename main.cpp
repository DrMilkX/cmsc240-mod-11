#include <iostream>
#include "fromsoft.h"


void playDarkSouls(){
    using namespace DarkSouls;
    std::cout << "=== DARK SOULS [" << getPlatformName() << "] ===" << std::endl;
    showStatus();
    int soulsGained = fightBoss();
    std::cout << "You gained " << soulsGained << " " << currency << std::endl;
    rest();
    std::cout << std::endl;
}

void playBloodborne(){
    using namespace Bloodborne;
    std::cout << "=== BLOODBORNE [" << getPlatformName() << "] ===" << std::endl;
    showStatus();
    int echoesGained = fightBoss();
    std::cout << "You gained " << echoesGained << " " << currency << std::endl;
    rest();
    std::cout << std::endl;
}

void playEldenRing(){
    using namespace EldenRing;
    std::cout << "=== ELDEN RING [" << getPlatformName() << "] ===" << std::endl;
    showStatus();
    int runesGained = fightBoss();
    std::cout << "You gained " << runesGained << " " << currency << std::endl;
    rest();
    std::cout << std::endl;
}




int main(){
    playDarkSouls();
    playBloodborne();
    playEldenRing();
    return 0;
}