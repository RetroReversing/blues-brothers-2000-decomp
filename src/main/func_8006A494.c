#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
extern void setTextColor(s32, s32, s32, s32);
extern void setTextPos(s32, s32);
extern void drawText(char *);
extern void drawInt(s32);
extern char D_80008E7C[];
extern int sprintf(char *, const char *, ...);

/* Debug overlay for an actor: sets its text flag, then draws its two float values (0x100, 0x104) and its state id (0x88) as text. */ void func_8006A494(void *actor) {
    char text[16];

    *(s32 *)((char *) actor + 0x68) = 0xF;
    setTextColor(0x60, 0xFF, 0xFF, 0xFF);
    setTextPos(0x32, 0x4B);
    sprintf(text, D_80008E7C, (double) *(f32 *)((char *) actor + 0x100));
    drawText(text);
    setTextPos(0x32, 0x57);
    sprintf(text, D_80008E7C, (double) *(f32 *)((char *) actor + 0x104));
    drawText(text);
    setTextPos(0x32, 0x63);
    drawInt(*(s32 *)((char *) actor + 0x88));
}

