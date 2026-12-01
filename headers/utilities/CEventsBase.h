#pragma once
#include "../windissect_forwards.h"

// Reconstructed from advapi32.dll by Windissect. 3 member(s).
class CEventsBase {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Install@CEventsBase@@QEAAXKPEBG0@Z
    void Install(unsigned long, unsigned short const *, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Report@CEventsBase@@QEAAXKHGZZ
    void Report(unsigned long, int, unsigned short, ...);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Uninstall@CEventsBase@@QEAAXKPEBG0@Z
    void Uninstall(unsigned long, unsigned short const *, unsigned short const *);
};
