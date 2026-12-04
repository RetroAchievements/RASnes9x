#ifndef __RETROACHIEVEMENTS_H_
#define __RETROACHIEVEMENTS_H_

#include "../RAInterface/RA_Interface.h"

void RA_Init(bool waitForLogin);
void RA_OnLoadNewRom();
void RA_ProcessInputs();
void RA_ClampSpeed();

#endif __RETROACHIEVEMENTS_H_
