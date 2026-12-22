/*
 * FUN_1800189ec at 1800189ec
 * longlong __fastcall FUN_1800189ec(longlong param_1, longlong param_2, undefined8 * param_3, uint param_4, byte param_5)
 * Address ranges: 1800189ec-180018a86
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1800189ec(longlong param_1,longlong param_2,undefined8 *param_3,uint param_4,
                      byte param_5)

{
  longlong local_28;
  undefined8 *local_20;
  
  FUN_180041214(param_2 + 0x40,&local_28,param_5 + 1,
                *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540) + 0x18),
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548) + 0xb78));
  if (local_20 == (undefined8 *)0x0) {
    local_28 = 0;
  }
  else {
    if (param_5 != 0) {
      FUN_18005dd90(local_20,param_3,(ulonglong)param_4);
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
  }
  return local_28;
}

