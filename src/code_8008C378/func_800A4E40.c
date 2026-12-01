#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 rmonSpIsRunning(void);
void rmonSpStepOnce(void);
u32 rmonReadWordAt(u32 *addr);
void rmonWriteWordTo(u32 *addr, u32 data);
extern u32 rmonSavedSpPc;
extern u32 rmonSavedSpInstr;
extern u32 rmonSavedDmem0[4];

typedef union {
    u32 everything;
    struct {
        int opcode : 6;
        int base : 5;
        int rt : 5;
        int offset : 16;
    } scalarop;
    struct {
        int opcode : 6;
        int base : 5;
        int rt : 5;
        int size : 5;
        int element : 4;
        int offset : 7;
    } vectorop;
} INSTRUCTION;

static inline void LoadStoreSU(int opcode, int regno) {
    INSTRUCTION inst;

    inst.everything = 0;
    inst.scalarop.opcode = opcode;
    inst.scalarop.rt = regno;
    rmonWriteWordTo((u32 *) 0x04001000, inst.everything);
    rmonWriteWordTo((u32 *) 0x04080000, 0);
}

static inline void SetUpForRCPop(int isVector) {
    rmonSavedSpPc = rmonReadWordAt((u32 *) 0x04080000);
    rmonSavedSpInstr = rmonReadWordAt((u32 *) 0x04001000);
    rmonSavedDmem0[0] = rmonReadWordAt((u32 *) 0x04000000);
    if (isVector) {
        rmonSavedDmem0[1] = rmonReadWordAt((u32 *) (0x04000000 + 0x4));
        rmonSavedDmem0[2] = rmonReadWordAt((u32 *) (0x04000000 + 0x8));
        rmonSavedDmem0[3] = rmonReadWordAt((u32 *) (0x04000000 + 0xC));
    }
}

static inline void CleanupFromRCPop(int isVector) {
    rmonWriteWordTo((u32 *) 0x04000000, rmonSavedDmem0[0]);
    if (isVector) {
        rmonWriteWordTo((u32 *) (0x04000000 + 0x4), rmonSavedDmem0[1]);
        rmonWriteWordTo((u32 *) (0x04000000 + 0x8), rmonSavedDmem0[2]);
        rmonWriteWordTo((u32 *) (0x04000000 + 0xC), rmonSavedDmem0[2]);
    }
    rmonWriteWordTo((u32 *) 0x04001000, rmonSavedSpInstr);
    rmonWriteWordTo((u32 *) 0x04080000, rmonSavedSpPc);
}

/* Reads register regNumber through the RCP scalar unit: saves the SP state and DMEM words,
 * runs one SU load into the DMEM word, reads the result, then restores the saved state.
 * Returns 0 if the RSP is running. */
u32 func_800A4E40(int regNumber) {
    u32 contents;

    if (rmonSpIsRunning()) {
        return 0;
    }

    SetUpForRCPop(0);
    LoadStoreSU(43, regNumber);
    rmonSpStepOnce();
    contents = rmonReadWordAt((u32 *) 0x04000000);
    CleanupFromRCPop(0);

    return contents;
}
