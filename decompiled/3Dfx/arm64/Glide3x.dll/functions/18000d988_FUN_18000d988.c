/*
 * FUN_18000d988 at 18000d988
 * longlong __cdecl FUN_18000d988(longlong param_1, longlong param_2, undefined8 * param_3, ulonglong param_4, byte param_5)
 * Address ranges: 18000d988-18000da17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_18000d988(longlong param_1,longlong param_2,undefined8 *param_3,ulonglong param_4,
                      byte param_5)

{
  longlong local_50;
  undefined8 *local_48;
  
  FUN_1800471e8(param_2,&local_50,param_5 + 1,
                *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1540) + 0x18),
                *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548) + 0xb78));
  if (local_48 == (undefined8 *)0x0) {
    local_50 = 0;
  }
  else {
    if ((param_5 & 1) != 0) {
      thunk_FUN_180001130(local_48,param_3,param_4 & 0xffffffff);
    }
    if (*(int *)(param_2 + 0x34) != 0) {
      *(undefined4 *)(param_2 + 0x34) = 0;
    }
  }
  return local_50;
}

