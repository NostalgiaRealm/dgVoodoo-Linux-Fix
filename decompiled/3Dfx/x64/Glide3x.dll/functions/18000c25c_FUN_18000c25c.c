/*
 * FUN_18000c25c at 18000c25c
 * longlong __fastcall FUN_18000c25c(longlong param_1, longlong param_2, undefined8 * param_3, uint param_4, byte param_5)
 * Address ranges: 18000c25c-18000c2f6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18000c25c(longlong param_1,longlong param_2,undefined8 *param_3,uint param_4,
                      byte param_5)

{
  longlong local_28;
  undefined8 *local_20;
  
  FUN_180044b68(param_2 + 0x40,&local_28,param_5 + 1,
                *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1540) + 0x18),
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548) + 0xb78));
  if (local_20 == (undefined8 *)0x0) {
    local_28 = 0;
  }
  else {
    if (param_5 != 0) {
      FUN_180061470(local_20,param_3,(ulonglong)param_4);
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
  }
  return local_28;
}

