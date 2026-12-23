/* Prince of Persia: The Sands of Time, Xbox retail, EUROPE (PAL, title 0x5553001D,
 * region 4, version 2).
 *
 * default.xbe: 4,141,056 bytes, SHA-256
 * F15584C5D259F48A4216259AA2B91755B44D75A04BB12227D1BC6C30262337E2.
 * Every address below is a virtual address in that file. They were derived from
 * the NTSC target (source/xbox-retail/target.h) by structurally matching the lifted
 * code of both builds (about 7300 identical functions); comments may still quote
 * the NTSC addresses they were written for.
 */
#ifndef RESOT_TARGET_H
#define RESOT_TARGET_H

/* UI uses the projection built at 0x006B3430 by sub_000CD7F0 (copied to
 * 0x003D2540 before sub_000CB730), the one target_hooks.c narrows for Hor+.
 * As in the demo, flat pause layers undo that narrowing on the host. */
#define RESOT_PROJECTED_UI 1

/* Runtime policy: the 2026-10-16 human revisit passed with genuine virtual
 * reservations, after the heap-backed/clamped reserve path had exhausted RAM.
 * Keep the comparison path available through RECOMP_EXT_VMA=0. */
#define RESOT_DEFAULT_EXT_VMA 1

#define RESOT_TARGET_ID    "xbox-retail"
#define RESOT_TARGET_NAME  "Prince of Persia: The Sands of Time (Xbox retail, EU)"
#define RESOT_XBE_SHA256   "F15584C5D259F48A4216259AA2B91755B44D75A04BB12227D1BC6C30262337E2"
#define RESOT_RETAIL_EU    1

/* XBE entry point. */
#define RESOT_ENTRY_POINT  0x00311045

/* D3D fences: sub_0032D1A0 issues one (it writes method 0x00041D70 at
 * 0x003700BD) and sub_0032D260 waits, reading the device pointer from
 * 0x003386C8, the last time issued at +0x2C and the GPU-time pointer at +0x30.
 * Same layout as the demo's D3D. */
#define RESOT_D3D_DEVICE_GLOBAL  0x003386C8
#define RESOT_D3D_FENCE_ISSUED   0x2C
#define RESOT_D3D_FENCE_GPU_PTR  0x30
/* When the GPU is 0x2400 bytes or more behind the fence, sub_0032D260
 * writes NO_OPERATION 5 after WAIT_FOR_IDLE (0x0032D314-0x00370209) and
 * waits on the KEVENT at device+0x1DCC (0x0032D3A1-0x0032D3BB) that the
 * PGRAPH interrupt for that NOP sets. */
#define RESOT_D3D_NOTIFY_EVENT   0x1DCC
/* sub_0032CF80 spins at 0x0032CFA0 until ((fence << 2) ^ [0xFD400B10]) & 0x7C
 * is zero: the fence's low bits sit at bit 2 of that register. */
#define RESOT_D3D_FENCE_STATUS_SHIFT 2

/* Jade world bookkeeping, for crash reports. sub_0001D3F0 (the demo's
 * 0x00019890) stores the current world at 0x0001F7EE and reads the state
 * object at 0x0001D457, its state at +0x50 (demo +0x3C) at 0x0001F84C;
 * sub_0001D5A0 (the demo's 0x00019A40) loads the active list end/begin at
 * 0x0001D611/0x0001FA07; the pending mode byte gets 0xFE at 0x00011302. */
#define RESOT_JADE_WORLD_CURRENT  0x003DBE90
#define RESOT_JADE_ACTIVE_BEGIN   0x003DBEA8
#define RESOT_JADE_ACTIVE_END     0x003DBE9C
#define RESOT_JADE_PENDING_MODE   0x003DBEB4
#define RESOT_JADE_STATE_PTR      0x006A36C0
#define RESOT_JADE_STATE_FIELD    0x50

/* Main loaded world (read at 0x000160C6, set after load at 0x00031E11).
 * Retail's WOW loader copies 60 BF name bytes to world+0x1D8 at
 * 0x0006CC3F..0x0006EC57, terminating byte 59. Verified in this XBE: the
 * demo's +0x184 field is a different field in the retail world layout. */
#define RESOT_JADE_WORLD_LOADED   0x003DB984
#define RESOT_JADE_WORLD_NAME     0x1D8
#define RESOT_JADE_WORLD_NAME_SIZE 60

/* Retail primary WOW resolution at 0x0002F794..0x00031A3A: key -> BF index
 * -> address in the loaded registry. Sorted 8-byte key/value pairs in
 * {pair pointer, pair count, ...} tables, verified at 0x000DD2A0. */
#define RESOT_JADE_PRIMARY_WOW_KEY 0x003E2FB8
#define RESOT_JADE_KEY_INDEX_TABLE 0x004015A8
#define RESOT_JADE_LOADED_TABLES   0x00400448

/* Retail streaming root WOW accessor 0x00031FA0 reads worker+0x400C;
 * worker pointer published at 0x0002FE11. The WOL parser's root WOW return
 * is stored at +0x400C by 0x0003326A / 0x000332A7. */
#define RESOT_JADE_STREAM_WORKER  0x003E2FBC
#define RESOT_JADE_STREAM_WOW_KEY 0x400C
#define RESOT_JADE_DYNAMIC_LOAD   0x006A3D8C /* read at 0x00031FB5 */
#define RESOT_JADE_LOAD_MODE      0x006A3EA4 /* read at 0x00031FC2 */
#define RESOT_JADE_COMPILED_BF    0x003CE954 /* read at 0x00031FCB */

/* DSOUND section at 0x0037A1A0, virtual size 0x1CD84. Its calls to the
 * MmGetPhysicalAddress thunk (0x003ACB94) are at 0x0037EEC6, 0x0038233A,
 * 0x00382A9F, 0x00382AE5, 0x00382B7B and 0x00383588. */
#define RESOT_DSOUND_CODE_BEGIN  0x0037A1A0
#define RESOT_DSOUND_CODE_END    0x00396F24

#endif
