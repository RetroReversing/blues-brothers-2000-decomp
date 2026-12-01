#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
s32 packDrawFlags(s32, s32, s32, s32, s32, s32, s32, s32);
s32 playSpatialSound(s32, s32, void *);
void *spawnImageEffect(s32);
extern s32 gWaveTextEnabled;
extern s32 initPickupMarker;
typedef struct { f32 v; } Field_f32;
typedef struct { s32 v; } Field_s32;
/* Spawns a pickup marker effect at the owner's position with a short timer and plays a chime unless wave text is enabled. */ s32 func_80013110(void *owner)
{
  void *marker;
  s32 timer;
  s32 kind;
  marker = spawnImageEffect(0x90);
  (((Field_s32 *) (((char *) marker) + 0x58))->v) = packDrawFlags(0, 1, 1, 1, 0, 0, 1, 0);
kind = 0x117;
(((Field_s32 *) (((char *) marker) + 0x5C))->v) = 0x62;
timer = (((Field_s32 *) (((char *) marker) + 0x94))->v) / 3;
(((Field_s32 *) (((char *) marker) + 0))->v) = kind;
(((Field_s32 *) (((char *) marker) + 0x68))->v) = 0xE;
  (((Field_f32 *) (((char *) marker) + 4))->v) = (((Field_f32 *) (((char *) owner) + 4))->v);
  (((Field_f32 *) (((char *) marker) + 8))->v) = (((Field_f32 *) (((char *) owner) + 8))->v);
  (((Field_f32 *) (((char *) marker) + 0xC))->v) = (((Field_f32 *) (((char *) owner) + 0xC))->v);
  (((Field_s32 *) (((char *) marker) + 0x94))->v) = timer;
  if (gWaveTextEnabled == 0) {
    playSpatialSound(0x22, 0x1F4, marker);
  }
  (((Field_s32 *) (((char *) marker) + 0x9C))->v) = (s32) &initPickupMarker;
  (((Field_s32 *) (((char *) marker) + 0))->v) = kind;
  return (s32) marker;
}

