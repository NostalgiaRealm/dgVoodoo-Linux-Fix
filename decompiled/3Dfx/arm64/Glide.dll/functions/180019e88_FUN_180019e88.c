/*
 * FUN_180019e88 at 180019e88
 * longlong __cdecl FUN_180019e88(longlong param_1, longlong param_2, undefined8 * param_3, ulonglong param_4, byte param_5)
 * Address ranges: 180019e88-180019f17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180019e88(longlong param_1,longlong param_2,undefined8 *param_3,ulonglong param_4,
                      byte param_5)

{
  longlong local_50;
  undefined8 *local_48;
  
  FUN_180044438(param_2,&local_50,param_5 + 1,
                *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540) + 0x18),
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548) + 0xb78));
  if (local_48 == (undefined8 *)0x0) {
    local_50 = 0;
  }
  else {
    if ((param_5 & 1) != 0) {
      thunk_FUN_180001270(local_48,param_3,param_4 & 0xffffffff);
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
  }
  return local_50;
}

