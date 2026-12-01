#include "decompdecomp_sync_1e70516acfd7ce3f6846.h"
#line 1 "func.c"
inline static int __repair_inline(s32 a, s32 b)
{
  return a > b;
}

s32 alSynStopVoice();
s32 clearSeqChannelState();
s32 drainEventQueue();
s32 playSeqChannelNote();
s32 chanStartVoice();
s32 updateChannelVolumePan();
s32 chanUpdatePitch(s32 *, s32, f32);
s32 chanUpdateEnvelope();
s32 chanStepPan();
f32 chanLfoA();
f32 computeSpinOffset();
s32 chanStepModA();
s32 chanStepModB();
extern s32 gVoiceChannelCount;
extern s32 gVoices;
extern s32 *gVoiceChannels;
extern s32 D_8017B218;
extern char gSynth[];
/* Sound driver update, once per tick: runs each channel's sequence commands, envelope, modulation and pan, then updates its pitch. */ s32 func_8008DF5C(void)
{
  u32 guard_value;
  f32 pitch;
  char *chan;
  s32 temp_v0;
  s32 temp_v0_2;
  s32 temp_v1;
  s32 voice;
  s32 var_s3;
  void *var_s0;
  s32 temp;
  {
    voice = -4;
  }
  drainEventQueue();
  {
    temp_v0 = gVoiceChannelCount - 4;
  }
  chan = gVoiceChannels;
  guard_value = __repair_inline(temp_v0, -4);
  if (guard_value)
  {
    do
    {
      if (((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0xA6)))) != 0) && (!((*((s32 *) chan)) & 1)))
      {
        if ((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0xA2)))) != 0)
        {
          chanStartVoice(chan, voice);
        }
        temp_v1 = (*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x9E)))) + (*((u16 *) (((char *) ((void *) (chan + 0xAA))) + (-0xE))));
        *((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x9E))) = temp_v1;
        if ((*((u16 *) (((char *) ((void *) (chan + 0xAA))) + (-0x10)))) != 0x7FFF)
        {
          if (((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x6E)))) - temp_v1) < 0)
          {
            loop_8:
            if ((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0xA6)))) != 0)
            {
              playSeqChannelNote(chan, voice);
              if (((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x6E)))) - (*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x9E))))) >= 0)
              {
                goto block_10;
              }
              goto loop_8;
            }

          }
          else
          {
            block_10:
            if ((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0xA6)))) != 0)
            {
              goto block_11;
            }

          }
        }
        else
        {
          block_11:
          if (((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x72)))) != 0) && (((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x96)))) - (*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x9E))))) < 0))
          {
            chanStepModA(chan);
          }

          if (((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x76)))) != 0) && (((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x92)))) - (*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x9E))))) < 0))
          {
            chanStepModB(chan);
          }
          temp_v0 = *((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x9A)));
          temp_v0_2 = temp_v0 - 1;
          if ((temp_v0 != (-1)) && ((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x9A))) = temp_v0 - 1, (temp_v0 - 1) == (-1))))
          {
            *((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0xA6))) = clearSeqChannelState(chan, 0);
            if ((*((u8 *) (((char *) ((void *) (chan + 0xAA))) + 0x1F))) != 0)
            {
              *((u8 *) (((char *) ((void *) (chan + 0xAA))) + 0x1F)) = 0U;
 { alSynStopVoice(gSynth, gVoices + voice * 0x1C); goto block_21; }
            }
          }
          else
          {
            block_21:
            if ((*((u8 *) (((char *) ((void *) (chan + 0xAA))) + 0x1F))) != 0)
            {
              if ((*((u8 *) (((char *) ((void *) (chan + 0xAA))) + 0x19))) != 0)
              {
                chanUpdateEnvelope(chan);
              }
              if (((*((u8 *) (((char *) ((void *) (chan + 0xAA))) + 0x2A))) != 0) && (((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x16)))) - (*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x9E))))) < 0))
              {
                chanStepPan(chan);
              }
              __repair_rows:
              {
                {
                  pitch = *((f32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x7A)));
                }
              }

              if (0)
              {
                goto __repair_rows;
              }
              if ((*((u8 *) (((char *) ((void *) (chan + 0xAA))) + 0x2B))) != 0)
              {
                {
                  pitch += computeSpinOffset(chan);
                }
              }
              if ((*((u8 *) (((char *) ((void *) (chan + 0xAA))) + 0x24))) != 0)
              {
                {
                  pitch += chanLfoA(chan);
                }
              }
              if ((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0xA2)))) == 0)
              {
                chanUpdatePitch(chan, voice, pitch);
                updateChannelVolumePan(chan, voice);
              }
            }

          }
          {
            {
              {
                *((s16 *) (((char *) ((void *) (chan + 0xAA))) + 0)) = (s16) (((u32) ((*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x9E)))) - (*((s32 *) (((char *) ((void *) (chan + 0xAA))) + (-0x6A)))))) >> 8);
              }
            }
          }
        }
      }
      {
        {
          voice += 1;
        }
      }
      {
      }
      {
        chan += 0x13C;
      }
    }
    while (voice < (gVoiceChannelCount - 4));
  }
  return D_8017B218;
}


