/*
 * FUN_180042ed0 at 180042ed0
 * longlong __fastcall FUN_180042ed0(longlong param_1, longlong param_2, undefined8 * param_3, uint param_4, byte param_5)
 * Address ranges: 180042ed0-180042f78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180042ed0(longlong param_1,longlong param_2,undefined8 *param_3,uint param_4,
                      byte param_5)

{
  longlong local_28;
  undefined8 *local_20;
  
  FUN_1800e6444(param_2,&local_28,param_5 + 1,
                *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1540) + 0x18),
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78));
  if (local_20 != (undefined8 *)0x0) {
    if (param_5 != 0) {
      FUN_1800fa6b0(local_20,param_3,(ulonglong)param_4);
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
    return local_28;
  }
  return 0;
}

