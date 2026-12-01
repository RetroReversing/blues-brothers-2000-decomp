#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
void formatIntToString(s32, char *, s32);
void resetTextColor(s32);
void setTextColor(s32, s32, s32, s32);
void setTextLine(s32, s32);
void drawDebugText(char *);
void setupTextRenderState(void);
void resetFadeState(void);
void buildFrameDisplayList(s32);
void finishFrameDisplayList(void);
void setupCameraMatrices(s32);
void debugPrintHook(char *, char *);
void emptyPostCameraHook(void);
void setTextShortLineFlag(void);
void *memcpy(void *, const void *, u32);
u32 strlen(const char *);
extern char D_80009C8C[];
extern s32 D_800B9EB8;
extern s32 D_80178238;

/* Formats a printf-style message (%c %s %d %x) into a buffer, shows it on screen for a few frames and then halts. Used for fatal debug errors. */ void func_800899DC(u8 *fmt, ...) {
    char buf[256];
    char *out;
    char *cursor;
    s32 i;
    s32 *argp;
    s32 ch;

    out = buf;
    for (i = 255, cursor = &buf[255]; i >= 0; i--) {
        *cursor-- = 0;
    }
    argp = (s32 *)&fmt;
    while (*fmt != 0) {
        if (*fmt == '%') {
            fmt++;
            switch (*fmt) {
            case 'C':
            case 'c':
                argp++;
                ch = *argp;
                *out++ = ch;
                break;
            case 's':
                argp++;
                memcpy(out, (char *)*argp, strlen((char *)*argp) + 1);
                out += strlen(out);
                break;
            case 'd':
                argp++;
                formatIntToString(*argp, out, 10);
                out += strlen(out);
                break;
            case 'x':
                argp++;
                formatIntToString(*argp, out, 16);
                out += strlen(out);
                break;
            default:
                argp++;
                break;
            }
            fmt++;
        } else {
            ch = *fmt++;
            if (ch == '\n') {
                ch = ' ';
            }
            if (ch == '\r') {
                ch = ' ';
            }
            *out++ = ch;
        }
    }
    *out = 0;
    debugPrintHook(D_80009C8C, buf);
    i = 0;
    D_800B9EB8 ^= 1;
    resetFadeState();
    do {
        buildFrameDisplayList(1);
        i++;
        setupCameraMatrices(D_80178238);
        emptyPostCameraHook();
        setTextShortLineFlag();
        setupTextRenderState();
        resetTextColor(0);
        setTextLine(30, 20);
        setTextColor(0xFF, 0xFF, 0xFF, 0xFF);
        drawDebugText(buf);
        finishFrameDisplayList();
    } while (i < 3);
    for (;;) {
    }
}

