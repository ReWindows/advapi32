#pragma once
#include "../windissect_forwards.h"

// Reconstructed from advapi32.dll by Windissect. 3 member(s).
class CSList {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Insert@CSList@@QEAAKPEAX@Z
    unsigned long Insert(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InsertIfUnique@CSList@@QEAAKPEAXP6AH00@Z@Z
    unsigned long InsertIfUnique(void *, int ( *)(void *, void *));
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CSList@@QEAA@XZ
    ~CSList();
};
