#include "decompdecomp_sync_611b7aa17de2b4b021ea.h"
#line 1 "func.c"
typedef struct OSPiHandle_s {
    struct OSPiHandle_s *next;
    u8 type;
    u8 latency;
    u8 pageSize;
    u8 relDuration;
    u8 pulse;
    u8 domain;
    u32 baseAddress;
    u32 speed;
    u32 transferInfo[24];
} OSPiHandle;

extern OSPiHandle *piDmaLastRecord[];

#define IO_READ(addr) (*(volatile u32 *)((addr) | 0xA0000000))
#define IO_WRITE(addr, data) (*(volatile u32 *)((addr) | 0xA0000000) = (u32)(data))
#define PI_STATUS_REG 0x04600010
#define PI_BSD_DOM1_LAT_REG 0x04600014
#define PI_BSD_DOM1_PWD_REG 0x04600018
#define PI_BSD_DOM1_PGS_REG 0x0460001C
#define PI_BSD_DOM1_RLS_REG 0x04600020
#define PI_BSD_DOM2_LAT_REG 0x04600024
#define PI_BSD_DOM2_PWD_REG 0x04600028
#define PI_BSD_DOM2_PGS_REG 0x0460002C
#define PI_BSD_DOM2_RLS_REG 0x04600030
#define PI_STATUS_IO_BUSY 0x2
#define PI_STATUS_DMA_BUSY 0x1
#define PI_DOMAIN1 0

/* Waits for the PI bus to go idle, reprograms that domain's timing registers if the last handle used it differs, then reads one word from the cartridge into outData. */
s32 func_800A31D0(OSPiHandle *handle, u32 devAddr, u32 *outData) {
    register u32 stat;
    register u32 domain;

    stat = IO_READ(PI_STATUS_REG);
    while (stat & (PI_STATUS_IO_BUSY | PI_STATUS_DMA_BUSY)) {
        stat = IO_READ(PI_STATUS_REG);
    }
    domain = handle->domain;
    if (piDmaLastRecord[domain] != handle) {
        OSPiHandle *lastHandle = piDmaLastRecord[domain];
        if (domain == PI_DOMAIN1) {
            if (lastHandle->latency != handle->latency) {
                IO_WRITE(PI_BSD_DOM1_LAT_REG, handle->latency);
            }
            if (lastHandle->pageSize != handle->pageSize) {
                IO_WRITE(PI_BSD_DOM1_PGS_REG, handle->pageSize);
            }
            if (lastHandle->relDuration != handle->relDuration) {
                IO_WRITE(PI_BSD_DOM1_RLS_REG, handle->relDuration);
            }
            if (lastHandle->pulse != handle->pulse) {
                IO_WRITE(PI_BSD_DOM1_PWD_REG, handle->pulse);
            }
        } else {
            if (lastHandle->latency != handle->latency) {
                IO_WRITE(PI_BSD_DOM2_LAT_REG, handle->latency);
            }
            if (lastHandle->pageSize != handle->pageSize) {
                IO_WRITE(PI_BSD_DOM2_PGS_REG, handle->pageSize);
            }
            if (lastHandle->relDuration != handle->relDuration) {
                IO_WRITE(PI_BSD_DOM2_RLS_REG, handle->relDuration);
            }
            if (lastHandle->pulse != handle->pulse) {
                IO_WRITE(PI_BSD_DOM2_PWD_REG, handle->pulse);
            }
        }
        piDmaLastRecord[domain] = handle;
    }
    *outData = IO_READ(handle->baseAddress | devAddr);
    return 0;
}
